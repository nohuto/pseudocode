/*
 * XREFs of ?CallbackSM@CShellMenuCallbackWrapper@@UAGJPAUtagSMDATA@@IIJ@Z @ 0x69CD2DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHIsButtonObscured@12 @ 0x69CB86A1 (_SHIsButtonObscured@12.c)
 */

int __stdcall CShellMenuCallbackWrapper::CallbackSM(
        CShellMenuCallbackWrapper *this,
        struct tagSMDATA *a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  int v5; // esi
  int v6; // ecx
  signed int v7; // eax
  LPARAM v9; // [esp+0h] [ebp-Ch]

  v5 = 1;
  v6 = *((_DWORD *)this + 4);
  if ( v6 )
    v5 = (*(int (__thiscall **)(_DWORD, int, struct tagSMDATA *, unsigned int, unsigned int, int))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           a2,
           a3,
           a4,
           a5);
  if ( a3 == 5 )
  {
    v7 = SendMessageW((HWND)*((_DWORD *)this + 5), 0x419u, a2->uId, v9);
    if ( (*(_BYTE *)a5 & 2) != 0
      && v7 >= 0
      && !SHIsButtonObscured(*((HWND *)this + 5), (const RECT *)((char *)this + 24), v7) )
    {
      *(_DWORD *)(a5 + 8) |= 0x80u;
      return 0;
    }
  }
  return v5;
}
