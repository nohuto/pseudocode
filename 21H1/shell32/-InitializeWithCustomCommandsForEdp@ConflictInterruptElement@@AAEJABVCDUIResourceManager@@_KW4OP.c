/*
 * XREFs of ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x69B1DBAF
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@@Z @ 0x69B263C4 (-_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConfl.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ @ 0x6996F1C5 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z @ 0x69B1ACFD (--$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z.c)
 *     ?_CreateItemTile@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAPAVConflictItemTile@@@Z @ 0x69B23754 (-_CreateItemTile@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x69CB27CA (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

void *__thiscall ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
        CDUIResourceManager *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int16 a9)
{
  void *v10; // ebx
  void *v11; // eax
  void *v12; // esi
  int (__thiscall *v14)(_DWORD, int, unsigned int *); // esi
  void *v15; // esi
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // eax
  int v18; // edi
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // eax
  void *v21; // eax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // eax
  DirectUI::Element *v24; // eax
  DirectUI::Element *v25; // edi
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // eax
  struct DirectUI::Value *v28; // esi
  const struct DirectUI::PropertyInfo *v29; // eax
  DirectUI::Value *v30; // ecx
  unsigned int v31; // [esp+0h] [ebp-50h]
  const char *v32; // [esp+4h] [ebp-4Ch]
  int v33; // [esp+8h] [ebp-48h]
  struct DirectUI::Element *v35; // [esp+24h] [ebp-2Ch] BYREF
  struct DirectUI::Element *v36; // [esp+28h] [ebp-28h] BYREF
  unsigned int v37; // [esp+2Ch] [ebp-24h] BYREF
  int v38; // [esp+30h] [ebp-20h] BYREF
  int v39; // [esp+34h] [ebp-1Ch]
  int v40; // [esp+38h] [ebp-18h]
  int v41; // [esp+3Ch] [ebp-14h]
  int v42; // [esp+4Ch] [ebp-4h]

  v10 = 0;
  v11 = (void *)CDUIResourceManager::CreateElement(this, L"idCustomConflictInterrupt", this, this, 0, &v35);
  v12 = v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\operationstatusmgr.cpp",
      v11,
      v31,
      v32,
      v33);
    return v12;
  }
  v37 = 0;
  v42 = 0;
  v14 = *(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a6 + 16);
  CoTaskMemFree(0);
  v15 = (void *)v14(v14, a6, &v37);
  if ( (int)v15 >= 0 )
  {
    v16 = StrToID(L"eltConflictInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent(this, v16);
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v37);
    v38 = ((a9 & 0xC00) == 3072) + 2;
    if ( (a9 & 0xC00) == 0xC00 )
    {
      v41 = 6;
      if ( (a9 & 0x1000) == 0 )
      {
        v39 = 5;
        v40 = 4;
        goto LABEL_10;
      }
      v40 = 5;
    }
    else
    {
      v40 = 6;
    }
    v39 = 4;
LABEL_10:
    v18 = 0;
    while ( 1 )
    {
      v15 = (void *)ConflictInterruptElement::_CreateItemTile(this, a6, a7, a5, *(&v39 + v18), &v36);
      if ( (int)v15 < 0 )
        break;
      LOBYTE(v42) = 1;
      v19 = StrToID(L"eltItemTileContainer");
      v20 = DirectUI::Element::FindDescendent(this, v19);
      v21 = (void *)DirectUI::Element::Add(v20, v36);
      v15 = v21;
      if ( (int)v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\operationstatusmgr.cpp",
          v21,
          v31,
          v32,
          v33);
        LOBYTE(v42) = 0;
        DirectUI::Element::Destroy(v36, 0);
        goto LABEL_28;
      }
      if ( !v18 )
        DirectUI::Element::SetID(v36, L"IdTileDefault");
      ++v18;
      LOBYTE(v42) = 0;
      if ( v18 >= v38 )
      {
        if ( (a9 & 0x100) != 0 )
        {
          v22 = StrToID(L"eltInterruptDoForAll");
          v23 = DirectUI::Element::FindDescendent(this, v22);
          v24 = (DirectUI::Element *)element_cast<CheckboxElement>(v23);
          v25 = v24;
          if ( v24 )
          {
            v15 = (void *)DirectUI::Element::SetLayoutPos(v24, 1);
            if ( (int)v15 < 0 )
              break;
            v15 = (void *)DirectUI::Element::SetEnabled(v25, 1);
            if ( (int)v15 < 0 )
              break;
            v15 = (void *)DirectUI::Element::SetSelected(v25, 1);
            if ( (int)v15 < 0 )
              break;
            v26 = StrToID(L"eltInterruptDoForAllLabel");
            v27 = DirectUI::Element::FindDescendent(v25, v26);
            v38 = 0;
            LOBYTE(v42) = 2;
            if ( v27 && (*(int (__thiscall **)(struct DirectUI::Element *, int *))(*(_DWORD *)v27 + 12))(v27, &v38) )
            {
              v28 = (struct DirectUI::Value *)v38;
              v29 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp();
              DirectUI::Element::SetValue(v25, v29, 1, v28);
            }
            LOBYTE(v42) = 3;
            v30 = (DirectUI::Value *)v38;
            if ( v38 )
            {
              v38 = 0;
              DirectUI::Value::Release(v30);
            }
          }
        }
        goto LABEL_29;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\operationstatusmgr.cpp",
    v15,
    v31,
    v32,
    v33);
LABEL_28:
  v10 = v15;
LABEL_29:
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&v37);
  return v10;
}
