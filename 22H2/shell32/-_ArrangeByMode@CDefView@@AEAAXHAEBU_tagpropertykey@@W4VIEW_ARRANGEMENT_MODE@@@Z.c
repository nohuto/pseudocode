/*
 * XREFs of ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x180217538
 * Callers:
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x180205F40 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x18020F100 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 *     ?Rearrange@CDefView@@UEAAJ_J@Z @ 0x180210500 (-Rearrange@CDefView@@UEAAJ_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180218BC8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x18021EC2C (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18004ADAC (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x1802093A8 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1802173C0 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180217ABC (-_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x180218498 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180218BC8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x18021AFB8 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x180222458 (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     IsStackableProperty @ 0x180537D58 (IsStackableProperty.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_ArrangeByMode(__int64 a1, __int64 a2, const struct _tagpropertykey *a3, int a4)
{
  unsigned int v7; // r8d
  int ArrangeMode; // r12d
  int v9; // r14d
  unsigned int v10; // r15d
  int v11; // ebx
  int v12; // r8d
  bool v13; // zf
  const struct _tagpropertykey *v14; // rdx
  __int64 v15; // rcx
  bool v16; // zf
  int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // [rsp+20h] [rbp-A9h]
  unsigned int v20; // [rsp+30h] [rbp-99h] BYREF
  struct ISortColumnArray *v21; // [rsp+38h] [rbp-91h] BYREF
  int v22; // [rsp+40h] [rbp-89h] BYREF
  struct _tagpropertykey v23; // [rsp+48h] [rbp-81h] BYREF
  struct _tagpropertykey v24; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v25[24]; // [rsp+78h] [rbp-51h] BYREF
  struct SORTCOLUMN v26; // [rsp+90h] [rbp-39h] BYREF

  ArrangeMode = CDefView::_GetArrangeMode((CDefView *)a1);
  v9 = 1;
  if ( a4 == 1 && !CDefView::_CanGroupBy((CDefView *)a1, a3) || a4 == 2 && !(unsigned int)IsStackableProperty(a3) )
    a4 = 0;
  v21 = 0LL;
  memset(&v24, 0, sizeof(v24));
  memset(&v23, 0, sizeof(v23));
  v10 = 1;
  if ( a4 )
  {
    v11 = a4 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        goto LABEL_32;
      v24 = *a3;
      v12 = 0;
      v13 = ArrangeMode == 2;
      v14 = (const struct _tagpropertykey *)&PKEY_DefaultGroupOrder;
      goto LABEL_29;
    }
    v15 = *(_QWORD *)(a1 + 1216);
    if ( v15 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 376LL))(v15, 0LL);
    v23 = *a3;
    CDefView::_GetCurrentSortColumnArray((CDefView *)a1, &v26, v7, &v20);
    if ( ArrangeMode == 1
      && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 1304) + 24LL))(
           *(_QWORD *)(a1 + 1304),
           v25,
           &v22) >= 0
      && (unsigned int)operator==((__int64)a3, (__int64)v25) )
    {
      v10 = v22 == 0;
    }
    else
    {
      if ( v20 && (unsigned int)operator==((__int64)&v26, (__int64)a3) )
      {
        v10 = 0;
        v16 = v26.direction == 1;
      }
      else
      {
        v10 = 0;
        v16 = (unsigned int)GetDefaultSortDirection(&v23) == 1;
      }
      LOBYTE(v10) = v16;
      if ( ArrangeMode != 1 )
        goto LABEL_22;
    }
    if ( (unsigned int)operator==((__int64)a3, (__int64)v25) )
    {
LABEL_23:
      CDefView::_UpdateSortColumnArray((CDefView *)a1, a3, v9, &v26, v19, &v20);
      v17 = CreateSortColumnArray(0LL, &v26, v20, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v21);
      goto LABEL_30;
    }
LABEL_22:
    v9 = 0;
    goto LABEL_23;
  }
  if ( ArrangeMode == 1 )
  {
    CDefView::_DoColumnClicked((CDefView *)a1, a3);
    goto LABEL_32;
  }
  v18 = *(_QWORD *)(a1 + 1216);
  if ( v18 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 376LL))(v18, 0LL);
  v12 = 0;
  v13 = ArrangeMode == 0;
  v14 = a3;
LABEL_29:
  LOBYTE(v12) = v13;
  v17 = CDefView::_CreateSortColumnArray((CDefView *)a1, v14, v12, &v21);
LABEL_30:
  if ( v17 >= 0 )
    CDefView::_ApplyArrangeBy((CDefView *)a1, v21, &v23, v10, &v24);
LABEL_32:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
}
