/*
 * XREFs of ?OnHotkey@CShellSnapComponent@@UAGXIJ@Z @ 0x103868F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __userpurge CShellSnapComponent::OnHotkey(
        int a1@<ebx>,
        int a2@<edi>,
        int a3@<esi>,
        CShellSnapComponent *this,
        unsigned int a5,
        unsigned int a6)
{
  int v6; // edi
  void (__thiscall *v7)(_DWORD, _DWORD, unsigned int); // ecx
  int v9; // [esp+4h] [ebp-4h] BYREF

  if ( GetForegroundWindow() )
  {
    if ( !(*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 6) + 16))(
            *(_DWORD *)(**((_DWORD **)this + 6) + 16),
            *((_DWORD *)this + 6),
            a3,
            a1) )
    {
      v9 = 0;
      v6 = *((_DWORD *)this + 4);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      if ( (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 24))(*(_DWORD *)(*(_DWORD *)v6 + 24), v6) < 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
        return;
      }
      (*(void (__thiscall **)(_DWORD, _DWORD, int, int *, int))(**((_DWORD **)this + 6) + 20))(
        *(_DWORD *)(**((_DWORD **)this + 6) + 20),
        *((_DWORD *)this + 6),
        v9,
        &v9,
        a2);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
    v7 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 6) + 12);
    v7(v7, *((_DWORD *)this + 6), HIWORD(a6));
  }
}
