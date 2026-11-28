/*
 * XREFs of ?GetListViewFlagsFromPropertyDescription@@YGXPAUIPropertyDescription@@HPAH@Z @ 0x69B49688
 * Callers:
 *     ?GetDetailsOfFromPropertyDescription@@YGJPAUIPropertyDescription@@PAU_SHELLDETAILS@@@Z @ 0x69B49272 (-GetDetailsOfFromPropertyDescription@@YGJPAUIPropertyDescription@@PAU_SHELLDETAILS@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AAEJPBGQAIQAHPAI@Z @ 0x69C049C6 (-_FillColumnsFromPropString@CListViewHost@@AAEJPBGQAIQAHPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge GetListViewFlagsFromPropertyDescription(
        int a1@<edx>,
        int a2@<ecx>,
        struct IPropertyDescription *a3,
        int a4,
        int *a5)
{
  unsigned int v6; // eax
  unsigned int v7; // [esp+Ch] [ebp-8h] BYREF

  (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 36))(*(_DWORD *)(*(_DWORD *)a2 + 36), a2, &v7);
  if ( (v7 & 2) != 0 )
    v6 = 1;
  else
    v6 = 2 * (v7 & 1);
  if ( (v7 & 4) != 0 )
    v6 |= 0x100000u;
  if ( (v7 & 8) != 0 )
    v6 |= 0x200000u;
  if ( (v7 & 0x200) != 0 )
    v6 |= 0x800000u;
  if ( (v7 & 0x1000) != 0 )
    v6 |= 0x400000u;
  a3->lpVtbl = (struct IPropertyDescriptionVtbl *)(a1 & v6);
}
