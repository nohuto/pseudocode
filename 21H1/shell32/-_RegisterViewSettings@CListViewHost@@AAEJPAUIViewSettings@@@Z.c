/*
 * XREFs of ?_RegisterViewSettings@CListViewHost@@AAEJPAUIViewSettings@@@Z @ 0x69952B0F
 * Callers:
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CListViewHost::_RegisterViewSettings(CListViewHost *this, struct IViewSettings *a2)
{
  _DWORD *v3; // ebx
  int result; // eax

  v3 = (_DWORD *)((char *)this + 624);
  result = (**(int (__thiscall ***)(_DWORD, struct IViewSettings *, GUID *, char *))a2)(
             **(_DWORD **)a2,
             a2,
             &_GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
             (char *)this + 624);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(*(_DWORD *)*v3 + 152))(
             *(_DWORD *)(*(_DWORD *)*v3 + 152),
             *v3,
             (char *)this + 40,
             (char *)this + 628);
  return result;
}
