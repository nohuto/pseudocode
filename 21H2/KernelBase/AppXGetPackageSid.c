/*
 * XREFs of AppXGetPackageSid @ 0x180009C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000A298 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18003744C (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003A0F0 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXGetPackageSid(unsigned __int16 *a1, void **a2)
{
  int v3; // eax
  bool v4; // dl
  unsigned int v5; // ebx
  void *v6; // rdi
  int v7; // eax
  PVOID *v8; // rbx
  unsigned int v9; // esi
  int PackageInformationForCreateProcess; // eax
  PVOID v11; // rcx
  HKEY v12; // rcx
  int v14; // [rsp+20h] [rbp-50h]
  int v15; // [rsp+20h] [rbp-50h]
  void *v16; // [rsp+40h] [rbp-30h] BYREF
  PVOID v17; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-20h] BYREF
  char v19[8]; // [rsp+60h] [rbp-10h] BYREF
  PVOID P; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PVOID v22; // [rsp+A8h] [rbp+38h] BYREF
  int v23; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+B8h] [rbp+48h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v3 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v18);
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD6,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3,
      v14);
    return v5;
  }
  else
  {
    v6 = 0LL;
    v22 = 0LL;
    v17 = 0LL;
    v16 = 0LL;
    v7 = AppXMiniRepository::Open(0LL, v4, (struct AppXMiniRepository **)&v22);
    v8 = (PVOID *)v22;
    v9 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE0,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v7,
        v14);
    }
    else
    {
      PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                             (AppXMiniRepository *)v22,
                                             (const struct Common::COMMON_STRING *)v18,
                                             (struct Common::COMMON_STRING *)v19,
                                             &v16,
                                             &v24,
                                             &v23,
                                             (struct _SID_AND_ATTRIBUTES **)&v17,
                                             (unsigned int *)&v22);
      v9 = PackageInformationForCreateProcess;
      if ( PackageInformationForCreateProcess < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE8,
          (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)PackageInformationForCreateProcess,
          v15);
        v6 = v16;
      }
      else
      {
        Common::GlobalHeap::Free(P);
        v9 = 0;
        *a2 = v16;
      }
    }
    Common::GlobalHeap::Free(v17);
    if ( v8 )
    {
      Common::GlobalHeap::Free(v8[1]);
      v11 = v8[3];
      v8[1] = 0LL;
      Common::GlobalHeap::Free(v11);
      v12 = (HKEY)*v8;
      v8[3] = 0LL;
      *((_DWORD *)v8 + 4) = 0;
      if ( (unsigned __int64)v12 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v12);
      Common::GlobalHeap::Free(v8);
    }
    Common::GlobalHeap::Free(v6);
    return v9;
  }
}
