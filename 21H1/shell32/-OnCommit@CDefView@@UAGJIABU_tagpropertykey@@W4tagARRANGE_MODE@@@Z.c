/*
 * XREFs of ?OnCommit@CDefView@@UAGJIABU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x69A42F20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_ArrangeModeToVAM@@YG?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z @ 0x69A4977F (-_ArrangeModeToVAM@@YG-AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x69A4F199 (-_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MOD.c)
 */

int __stdcall CDefView::OnCommit(int a1, int a2, int a3, int a4)
{
  int v4; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int *, int *); // ecx
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v10; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v11[5]; // [esp+14h] [ebp-18h] BYREF

  v4 = 0;
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, int *))(**(_DWORD **)(a1 + 448) + 28);
  if ( v5(v5, *(_DWORD *)(a1 + 448), v11, &v10) < 0 )
  {
    if ( a4 )
    {
      v7 = _ArrangeModeToVAM();
      CDefView::_ArrangeByMode(a1 - 136, v8, a3, v7);
    }
  }
  else
  {
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD, const PROPERTYKEY *, _DWORD))(**(_DWORD **)(a1 + 448) + 48))(
           *(_DWORD *)(**(_DWORD **)(a1 + 448) + 48),
           *(_DWORD *)(a1 + 448),
           &PKEY_Null,
           0);
    if ( v4 >= 0 )
      v4 = CDefView::_NavigateToColumnFilter(a1 - 136, a3, v10, a4, v6);
    SafeRelease<IFolderFilter>(&v10);
  }
  return v4;
}
