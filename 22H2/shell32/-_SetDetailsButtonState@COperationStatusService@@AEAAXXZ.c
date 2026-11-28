/*
 * XREFs of ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x180336A90
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180334430 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180473FB4 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusService::_SetDetailsButtonState(COperationStatusService *this)
{
  DirectUI::Element *v1; // rbx
  bool v3; // di
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  bool KeyWithin; // al
  DirectUI::Element *v7; // rbx
  bool v8; // r15
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // r14
  bool v11; // r12
  unsigned __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct DirectUI::Element *v16; // r8
  struct DirectUI::Element *v17; // r8
  char v18; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v19[3]; // [rsp+21h] [rbp-37h] BYREF
  int v20; // [rsp+24h] [rbp-34h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v3 = 0;
  v4 = StrToID(L"eltDisplayModeBtnFocusHolder");
  Descendent = DirectUI::Element::FindDescendent(v1, v4);
  KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
  v7 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v8 = KeyWithin;
  v9 = StrToID(L"eltDisplayModeBtn");
  v10 = DirectUI::Element::FindDescendent(v7, v9);
  v11 = DirectUI::Element::GetKeyWithin(v10);
  v12 = 0LL;
  do
  {
    if ( v12 >= *((_QWORD *)this + 19) )
      break;
    v13 = *((_QWORD *)this + 18);
    v18 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v13 + 8 * v12) + 120LL))(*(_QWORD *)(v13 + 8 * v12), &v20) >= 0 )
    {
      v14 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v12);
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 208LL))(v14, &v18) >= 0 )
      {
        if ( v18 )
        {
          if ( v20 != 2 )
          {
            v15 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v12);
            if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 272LL))(v15, v19) >= 0 && !v19[0] )
              v3 = 1;
          }
        }
      }
    }
    ++v12;
  }
  while ( !v3 );
  DirectUI::Element::SetEnabled(v10, v3);
  if ( v3 )
  {
    if ( v8 )
    {
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v10, v16);
      DirectUI::Element::SetEnabled(Descendent, 0);
    }
  }
  else if ( v11 )
  {
    DirectUI::Element::SetEnabled(Descendent, 1);
    CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v17);
  }
}
