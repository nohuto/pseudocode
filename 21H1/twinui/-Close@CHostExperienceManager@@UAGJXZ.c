/*
 * XREFs of ?Close@CHostExperienceManager@@UAGJXZ @ 0x102419F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __userpurge CHostExperienceManager::Close@<eax>(unsigned int a1@<esi>, CHostExperienceManager *this)
{
  int *v2; // ebx
  int v3; // ecx
  int v4; // edx
  void *v5; // eax
  void *v6; // eax
  unsigned int v8; // [esp-4h] [ebp-Ch]
  const char *v9; // [esp+0h] [ebp-8h]
  int v10; // [esp+4h] [ebp-4h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v2 = (int *)((char *)this + 228);
  v3 = *((_DWORD *)this + 57);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 56);
    v8 = a1;
    if ( v4 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v3 + 16))(
                     *(_DWORD *)(*(_DWORD *)v3 + 16),
                     v3,
                     v4);
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
          v5,
          a1,
          v9,
          v10);
      *((_DWORD *)this + 56) = 0;
    }
    if ( *((_DWORD *)this + 9) )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)*v2 + 16))(
                     *(_DWORD *)(*(_DWORD *)*v2 + 16),
                     *v2,
                     *((_DWORD *)this + 9));
      if ( (int)v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
          v6,
          v8,
          v9,
          v10);
      *((_DWORD *)this + 9) = 0;
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v2);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 52);
  return 0;
}
