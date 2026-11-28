/*
 * XREFs of ?Draw@CThumbnailAdorner@@UAGJPAUHDC__@@@Z @ 0x698CC430
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Draw@CDropShadowAdorner@@UAGJPAUHDC__@@@Z @ 0x698CC4D0 (-Draw@CDropShadowAdorner@@UAGJPAUHDC__@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CThumbnailAdorner::Draw(void *ecx0, CThumbnailAdorner *this, HDC hdc)
{
  CDropShadowAdorner *v3; // ecx
  int v4; // esi
  int (__stdcall *v5)(CDropShadowAdorner *__hidden, HDC); // esi
  int v6; // eax
  int v7; // ecx
  _BYTE v9[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(ecx0, 1, v9);
  v3 = (CDropShadowAdorner *)*((_DWORD *)this + 10);
  v4 = 0;
  if ( !v3
    || ((v5 = *(int (__stdcall **)(CDropShadowAdorner *__hidden, HDC))(*(_DWORD *)v3 + 16),
         v5 != CDropShadowAdorner::Draw)
      ? (v6 = ((int (__thiscall *)(_DWORD, CDropShadowAdorner *, HDC))v5)(*(_DWORD *)(*(_DWORD *)v3 + 16), v3, hdc))
      : (v6 = CDropShadowAdorner::Draw(v3, hdc)),
        v4 = v6,
        v6 >= 0) )
  {
    v7 = *((_DWORD *)this + 11);
    if ( v7 )
      v4 = (*(int (__thiscall **)(_DWORD, int, HDC))(*(_DWORD *)v7 + 16))(*(_DWORD *)(*(_DWORD *)v7 + 16), v7, hdc);
    if ( v4 >= 0 )
    {
      v7 = *((_DWORD *)this + 12);
      if ( v7 )
        v4 = (*(int (__thiscall **)(_DWORD, int, HDC))(*(_DWORD *)v7 + 16))(*(_DWORD *)(*(_DWORD *)v7 + 16), v7, hdc);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v7, 1, v9);
  return v4;
}
