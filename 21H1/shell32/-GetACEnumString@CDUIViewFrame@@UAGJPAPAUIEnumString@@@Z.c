/*
 * XREFs of ?GetACEnumString@CDUIViewFrame@@UAGJPAPAUIEnumString@@@Z @ 0x69BA6970
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDUIViewFrame::GetACEnumString(CDUIViewFrame *this, struct IEnumString **a2)
{
  int v2; // ecx

  *a2 = 0;
  v2 = *((_DWORD *)this + 30);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct IEnumString **))(*(_DWORD *)v2 + 28))(
             *(_DWORD *)(*(_DWORD *)v2 + 28),
             v2,
             a2);
  else
    return -2147467259;
}
