/*
 * XREFs of _lambda_b6749ff4fe86f6504feccb6e37d3aa51_::operator() @ 0x6999E00F
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_b6749ff4fe86f6504feccb6e37d3aa51___::DoInvoke @ 0x6999E210 (CSafeElementProxy--InvokeHelper__lambda_b6749ff4fe86f6504feccb6e37d3aa51___--DoInvoke.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?Release@CValuePtr@@QAEXXZ @ 0x69B210D6 (-Release@CValuePtr@@QAEXXZ.c)
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QAEJPAPAVIndividualConflictsDialogHWNDElement@@@Z @ 0x69C2FC4C (--$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QAEJPAPAVIndividualConf.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PAVValue@DirectUI@@@Z @ 0x69C329AA (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLI.c)
 */

void __thiscall lambda_b6749ff4fe86f6504feccb6e37d3aa51_::operator()(_DWORD *this, int a2)
{
  struct DirectUI::Value *Graphic; // eax
  struct DirectUI::Value *v4; // edi
  int v5; // ecx
  int v6; // [esp-8h] [ebp-2Ch]
  int v7; // [esp+10h] [ebp-14h] BYREF
  _DWORD v8[3]; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), this[1], this[2]);
  if ( (int)CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(&v7) >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic((HBITMAP)this[3], 2u, 0xFFFFFFFF, 0, 0, 0);
    v8[0] = 0;
    v4 = Graphic;
    CValuePtr::Release((CValuePtr *)v8);
    v8[0] = v4;
    v9 = 0;
    if ( v4 )
    {
      v5 = v7;
      v6 = this[2];
      this[3] = 0;
      IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(v5, *this, this[1], v6, v4);
    }
    v9 = 1;
    CValuePtr::Release((CValuePtr *)v8);
    v9 = -1;
  }
  if ( this[3] )
  {
    DeleteObject((HGDIOBJ)this[3]);
    this[3] = 0;
  }
}
