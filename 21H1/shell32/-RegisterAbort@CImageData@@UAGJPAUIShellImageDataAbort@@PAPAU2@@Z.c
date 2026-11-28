/*
 * XREFs of ?RegisterAbort@CImageData@@UAGJPAUIShellImageDataAbort@@PAPAU2@@Z @ 0x69AF68D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CImageData::RegisterAbort(
        CImageData *this,
        struct IShellImageDataAbort *a2,
        struct IShellImageDataAbort **a3)
{
  int v3; // ecx

  if ( a3 )
  {
    *a3 = (struct IShellImageDataAbort *)*((_DWORD *)this + 32);
  }
  else
  {
    v3 = *((_DWORD *)this + 32);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(
        *(_DWORD *)(*(_DWORD *)v3 + 8),
        *((_DWORD *)this + 32));
  }
  *((_DWORD *)this + 32) = a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellImageDataAbort *), struct IShellImageDataAbort *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  return 0;
}
