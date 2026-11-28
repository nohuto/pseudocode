/*
 * XREFs of ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003988C
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003A0F0 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x1800358D4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180035DBC (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180036064 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18003A084 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003A620 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXMiniRepository::OpenWithSid(void *a1, __int64 a2, struct AppXMiniRepository **a3)
{
  int appended; // eax
  unsigned int v6; // ebx
  PVOID v7; // rdi
  int inserted; // eax
  _QWORD *v9; // rdx
  unsigned int *v10; // rcx
  __int128 v11; // xmm0
  __int64 v13; // rdx
  int hKey; // [rsp+20h] [rbp-50h]
  HKEY hKeya; // [rsp+20h] [rbp-50h]
  PVOID v16[2]; // [rsp+28h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-38h]
  const int *v18; // [rsp+40h] [rbp-30h] BYREF
  unsigned int *v19; // [rsp+48h] [rbp-28h]
  PVOID *v20; // [rsp+50h] [rbp-20h]
  PVOID P[2]; // [rsp+58h] [rbp-18h] BYREF
  int v22; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  void *v24; // [rsp+A8h] [rbp+38h] BYREF

  v22 = 0;
  v17 = 0;
  *(_OWORD *)P = 0LL;
  *(_OWORD *)v16 = 0LL;
  appended = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)v16);
  v6 = appended;
  if ( appended < 0 )
  {
    v13 = 110LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)appended,
      hKey);
    v7 = P[1];
    goto LABEL_11;
  }
  v19 = (unsigned int *)v16;
  v18 = &Common::StringBufferBuilder::`vftable';
  v20 = v16;
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v18, 0x5Cu);
  v6 = appended;
  if ( appended < 0 )
  {
    v13 = 112LL;
    goto LABEL_19;
  }
  appended = Common::StringBuffer::SetValueFromString(
               (Common::StringBuffer *)P,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
  v6 = appended;
  if ( appended < 0 )
  {
    v13 = 113LL;
    goto LABEL_19;
  }
  v7 = P[1];
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v18,
               *v19,
               (const unsigned __int16 *)P[1],
               (unsigned int)P[0]);
  v6 = inserted;
  if ( inserted < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)inserted,
      hKey);
  }
  else
  {
    hKeya = 0LL;
    v24 = 0LL;
    Common::GlobalHeap::Alloc(0x28uLL, &v24);
    v9 = v24;
    if ( v24 )
    {
      v10 = v19;
      *(_QWORD *)v24 = 0LL;
      v9[1] = a1;
      v11 = *(_OWORD *)v10;
      *((_DWORD *)v9 + 8) = 0;
      *((_OWORD *)v9 + 1) = v11;
    }
    if ( v9 )
    {
      v16[1] = 0LL;
      LODWORD(v16[0]) = 0;
      v17 = 0;
      v6 = 0;
      *a3 = (struct AppXMiniRepository *)v9;
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x82,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)0x8007000ELL,
        0);
    }
    if ( (unsigned __int64)hKeya - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKeya);
  }
LABEL_11:
  if ( v16[1] )
    Common::GlobalHeap::Free(v16[1]);
  if ( v7 )
    Common::GlobalHeap::Free(v7);
  return v6;
}
