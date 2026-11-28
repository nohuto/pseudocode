/*
 * XREFs of ?OnItemChanged@CFilterControl@@UAGJW4LVPVIEWID@@PBUtagNMLISTVIEW@@H@Z @ 0x69A530F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnPropCtrlInvoke@CFilterControl@@UAGJPAUIFilterCondition@@@Z @ 0x69A532C0 (-OnPropCtrlInvoke@CFilterControl@@UAGJPAUIFilterCondition@@@Z.c)
 *     ?_OnCheckItem@CFilterControl@@AAEJIH@Z @ 0x69A54959 (-_OnCheckItem@CFilterControl@@AAEJIH@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AAEJXZ @ 0x69A54A24 (-_ResetPropCtrlValue@CFilterControl@@AAEJXZ.c)
 */

int __userpurge CFilterControl::OnItemChanged@<eax>(
        const struct _GUID *a1@<esi>,
        CFilterControl *a2,
        int a3,
        int a4,
        int a5)
{
  struct IFilterCondition *v5; // ebx
  int v6; // esi
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  const struct _GUID *v12; // [esp+0h] [ebp-10h]
  struct IFilterCondition *v13; // [esp+8h] [ebp-8h] BYREF

  v5 = 0;
  if ( !*((_DWORD *)a2 + 25) )
  {
    if ( a5 )
    {
      v6 = a4;
      if ( (((unsigned __int8)*(_DWORD *)(a4 + 20) ^ *(_BYTE *)(a4 + 24)) & 2) != 0 )
      {
        v7 = *(_DWORD *)(a4 + 20) & 2;
        v8 = v7 != 0;
        v13 = (struct IFilterCondition *)v8;
        if ( *((_DWORD *)a2 + 27) && a3 == 1 )
        {
          if ( v7 && *((_DWORD *)a2 + 15) )
          {
            if ( IsEqualGUID(a1, v12) )
            {
              v9 = *((_DWORD *)a2 + 9);
              *((_DWORD *)a2 + 25) = 1;
              (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int, _DWORD))(*(_DWORD *)v9 + 44))(
                *(_DWORD *)(*(_DWORD *)v9 + 44),
                v9,
                0,
                0,
                -1,
                0);
              v6 = a4;
              *((_DWORD *)a2 + 25) = 0;
            }
            CFilterControl::_ResetPropCtrlValue((CFilterControl *)((char *)a2 - 4));
            v8 = (int)v13;
          }
          CFilterControl::_OnCheckItem((CFilterControl *)((char *)a2 - 4), *(_DWORD *)(v6 + 40), v8);
        }
        else if ( !a3 && (*(_BYTE *)(a4 + 28) & 8) != 0 )
        {
          v13 = 0;
          if ( v7 )
          {
            (*(void (__thiscall **)(_DWORD, _DWORD, GUID *, struct IFilterCondition **))(**((_DWORD **)a2 + 15) + 64))(
              *(_DWORD *)(**((_DWORD **)a2 + 15) + 64),
              *((_DWORD *)a2 + 15),
              &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
              &v13);
            v5 = v13;
          }
          CFilterControl::OnPropCtrlInvoke(a2, v5);
          SafeRelease<IFolderFilter>((int *)&v13);
        }
      }
    }
  }
  return 0;
}
