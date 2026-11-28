/*
 * XREFs of ?_Insert@CMenuStaticToolbar@@IAEXHPAUtagMENUITEMINFOW@@@Z @ 0x698CF7D1
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IAEXXZ @ 0x698CF69B (-_FillToolbar@CMenuStaticToolbar@@IAEXXZ.c)
 *     ?_CheckSeparators@CMenuStaticToolbar@@IAEXXZ @ 0x69CE73B2 (-_CheckSeparators@CMenuStaticToolbar@@IAEXXZ.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE7F60 (-v_InvalidateItem@CMenuStaticToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z @ 0x698CF929 (-CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z.c)
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QAEPAXI@Z @ 0x698CFB16 (--_GCMenuStaticData@CMenuStaticToolbar@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

void __thiscall CMenuStaticToolbar::_Insert(
        CMenuStaticToolbar *this,
        unsigned int wParam,
        struct tagMENUITEMINFOW *wParam_4)
{
  HANDLE ProcessHeap; // eax
  CMenuStaticToolbar::CMenuStaticData *v4; // eax
  CMenuStaticToolbar::CMenuStaticData *v5; // edi
  char v6; // bl
  int v7; // eax
  bool v8; // zf
  int v9; // eax
  __int16 v10; // cx
  UINT wID; // eax
  int dwItemData; // eax
  unsigned int v13; // ecx
  void *v14; // ecx
  _BYTE v15[12]; // [esp-4h] [ebp-44h]
  char v17; // [esp+17h] [ebp-29h]
  _DWORD v18[2]; // [esp+18h] [ebp-28h] BYREF
  char v19; // [esp+20h] [ebp-20h]
  char v20; // [esp+21h] [ebp-1Fh]
  __int16 v21; // [esp+22h] [ebp-1Eh]
  CMenuStaticToolbar::CMenuStaticData *v22; // [esp+24h] [ebp-1Ch]
  int v23; // [esp+28h] [ebp-18h]
  int v24; // [esp+2Ch] [ebp-14h] BYREF
  int v25; // [esp+30h] [ebp-10h] BYREF
  int v26; // [esp+34h] [ebp-Ch]
  int v27; // [esp+38h] [ebp-8h]

  *(_DWORD *)v15 = 8;
  ProcessHeap = GetProcessHeap();
  v4 = (CMenuStaticToolbar::CMenuStaticData *)HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v15);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)&v25);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = 0;
  v24 = 7;
  *(_DWORD *)v4 = 0;
  v7 = 0;
  *((_DWORD *)v5 + 1) = 0;
  v26 = 0;
  v27 = 0;
  if ( wParam_4->hSubMenu )
  {
    v7 = 8;
    v26 = 8;
  }
  if ( (wParam_4->fState & 8) != 0 )
  {
    v7 |= 0x20u;
    v26 = v7;
  }
  if ( (wParam_4->fState & 3) != 0 )
    v26 = v7 | 0x100;
  v8 = (wParam_4->fType & 0x800) == 0;
  v25 = v8 + 1;
  v17 = !v8 + 8;
  if ( (*((_BYTE *)this + 84) & 2) == 0 )
    v17 = (!v8 + 8) | 0x10;
  if ( CMenuStaticToolbar::CallCB(this, wParam_4->wID, 5u, 0, (int)&v24) )
  {
    v9 = -1;
    v27 = -1;
  }
  else
  {
    v9 = v27;
  }
  v10 = v26;
  *((_DWORD *)v5 + 1) = v26;
  v18[0] = v9;
  wID = wParam_4->wID;
  v21 = 0;
  v18[1] = wID;
  v22 = v5;
  v19 = 0;
  if ( (v10 & 0x80u) != 0 )
  {
    v6 = 8;
    v19 = 8;
  }
  if ( (v10 & 0x100) == 0 )
    v19 = v6 | 4;
  v20 = v17;
  if ( (*((_DWORD *)this + 6) & 0x100) != 0 )
    v20 = v17 | 0x20;
  if ( (wParam_4->fType & 0x100) != 0 )
    dwItemData = wParam_4->dwItemData;
  else
    dwItemData = HIDWORD(wParam_4->dwItemData);
  v23 = dwItemData;
  if ( !(unsigned int)SendMessageW((HWND)*((_DWORD *)this + 2), 0x443u, __PAIR64__(v18, wParam), *(LPARAM *)&v15[4]) )
    CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v5, v13);
}
