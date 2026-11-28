/*
 * XREFs of _MeetNowExperienceManager_CreateInstance@8 @ 0x101351F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall MeetNowExperienceManager_CreateInstance(int a1, _DWORD *a2)
{
  void *v2; // eax
  void *v3; // esi
  LPVOID v4; // esi
  int (__thiscall *v5)(_DWORD, LPVOID, const wchar_t *, int, CHostExperienceManager **); // edi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-14h]
  const char *v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+8h] [ebp-Ch]
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF
  CHostExperienceManager *v12; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  *a2 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = (void *)CoCreateInstance(
                 &_GUID_95b4aba8_6d5b_4f99_9a9d_4a5ef4c75afd,
                 0,
                 0x17u,
                 &_GUID_6114579d_0b09_4fb0_8b9d_a7e30b3fcde8,
                 &ppv);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = ppv;
    v12 = 0;
    v5 = *(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, int, CHostExperienceManager **))(*(_DWORD *)ppv + 12);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v12);
    v6 = (void *)v5(v5, v4, L"Windows.Internal.ShellExperience.MeetNow", a1, &v12);
    v3 = v6;
    if ( (int)v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
      v3 = 0;
      *a2 = v12;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        529,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        v6,
        v8,
        v9,
        v10);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      526,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      v2,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
