/*
 * XREFs of ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x180325DD8
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18033178C (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800D5D60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x180321F94 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z @ 0x18032DBD4 (-_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18052F8A4 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
        CDUIResourceManager *a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8)
{
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v13)(__int64, LPVOID *); // rbx
  int v14; // eax
  int v15; // ebx
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v19; // rsi
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  int v22; // eax
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rsi
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  struct DirectUI::Value *v29; // rbx
  const struct DirectUI::PropertyInfo *v30; // rax
  unsigned int v31; // [rsp+30h] [rbp-50h]
  struct DirectUI::Element *v32; // [rsp+50h] [rbp-30h] BYREF
  DirectUI::Value *v33; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  int v35; // [rsp+68h] [rbp-18h]
  int v36; // [rsp+6Ch] [rbp-14h]
  int v37; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v31 = (unsigned int)a4;
  v9 = 0;
  v10 = CDUIResourceManager::CreateElement(a1, L"idCustomConflictInterrupt", a1, a4, 0LL, &v32);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x817,
      (__int64)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  pv = 0LL;
  v13 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a5 + 32LL);
  CoTaskMemFree(0LL);
  v14 = v13(a5, &pv);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v17 = StrToID(L"eltConflictInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent(a1, v17);
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
    if ( (a8 & 0xC00) == 0xC00 )
    {
      v37 = 6;
      if ( (a8 & 0x1000) == 0 )
      {
        v35 = 5;
        v36 = 4;
        goto LABEL_11;
      }
      v36 = 5;
    }
    else
    {
      v36 = 6;
    }
    v35 = 4;
LABEL_11:
    v19 = 0LL;
    do
    {
      v14 = ConflictInterruptElement::_CreateItemTile(a1, a5, a6, v31, *(&v35 + v19), &v33);
      v15 = v14;
      if ( v14 < 0 )
      {
        v16 = 2108LL;
        goto LABEL_31;
      }
      v20 = StrToID(L"eltItemTileContainer");
      v21 = DirectUI::Element::FindDescendent(a1, v20);
      v22 = DirectUI::Element::Add(v21, v33);
      v15 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x842,
          (__int64)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v22);
        DirectUI::Element::Destroy(v33, 0);
        goto LABEL_32;
      }
      if ( !v19 )
        DirectUI::Element::SetID(v33, L"IdTileDefault");
      ++v19;
    }
    while ( v19 < 3LL - ((a8 & 0xC00) != 3072) );
    if ( (a8 & 0x100) != 0 )
    {
      v23 = StrToID(L"eltInterruptDoForAll");
      v24 = DirectUI::Element::FindDescendent(a1, v23);
      v25 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v24);
      v26 = v25;
      if ( v25 )
      {
        v14 = DirectUI::Element::SetLayoutPos(v25, 1);
        v15 = v14;
        if ( v14 < 0 )
        {
          v16 = 2131LL;
          goto LABEL_31;
        }
        v14 = DirectUI::Element::SetEnabled(v26, 1);
        v15 = v14;
        if ( v14 < 0 )
        {
          v16 = 2132LL;
          goto LABEL_31;
        }
        v14 = DirectUI::Element::SetSelected(v26, 1);
        v15 = v14;
        if ( v14 < 0 )
        {
          v16 = 2133LL;
          goto LABEL_31;
        }
        v27 = StrToID(L"eltInterruptDoForAllLabel");
        v28 = DirectUI::Element::FindDescendent(v26, v27);
        v33 = 0LL;
        if ( v28 )
        {
          if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v28 + 24LL))(
                 v28,
                 &v33) )
          {
            v29 = v33;
            v30 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp();
            DirectUI::Element::SetValue(v26, v30, 1, v29);
          }
        }
        CValuePtr::Release(&v33);
      }
    }
    goto LABEL_33;
  }
  v16 = 2075LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\shell32\\operationstatusmgr.cpp",
    (const char *)(unsigned int)v14);
LABEL_32:
  v9 = v15;
LABEL_33:
  CoTaskMemFree(pv);
  return v9;
}
