/*
 * XREFs of _PenWorkspaceExperienceManager_CreateInstance@8 @ 0x10116BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10116C2E (--$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Det.c)
 */

void *__thiscall PenWorkspaceExperienceManager_CreateInstance(void *this, char a2, _DWORD *a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  CHostExperienceManager *v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v8 = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v8);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CPenWorkspaceExperienceManager,IInspectable,IServiceProvider * &>();
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      2164,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v3,
      v6,
      v7,
      (int)v8);
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
    v4 = 0;
    *a3 = v8;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v8);
  return v4;
}
