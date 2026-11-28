/*
 * XREFs of ?OnImageListChanged@CImageServicesSink@@UAGJXZ @ 0x6994BFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnImageListChanged@CListViewHost@@UAGJXZ @ 0x6994C020 (-OnImageListChanged@CListViewHost@@UAGJXZ.c)
 */

int __stdcall CImageServicesSink::OnImageListChanged(CImageServicesSink *this)
{
  CListViewHost *v1; // ecx
  int (__stdcall *v2)(CListViewHost *__hidden); // esi
  LPARAM _0; // [esp+0h] [ebp-4h]

  if ( GetCurrentThreadId() == *((_DWORD *)this + 3) )
  {
    v1 = (CListViewHost *)*((_DWORD *)this + 4);
    if ( v1 )
    {
      v2 = *(int (__stdcall **)(CListViewHost *__hidden))(*(_DWORD *)v1 + 12);
      if ( v2 == CListViewHost::OnImageListChanged )
        CListViewHost::OnImageListChanged(v1);
      else
        ((void (__thiscall *)(_DWORD, CListViewHost *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 12), v1);
    }
  }
  else if ( *((_DWORD *)this + 2) )
  {
    SendMessageW(*((HWND *)this + 2), 0x4B4u, 0LL, _0);
  }
  return 0;
}
