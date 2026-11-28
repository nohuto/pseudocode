/*
 * XREFs of ?GetTitle@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698C90C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AAEJPBUtagWVTASKITEM@@KPAPAGKHW4SHSTOCKICONID@@@Z @ 0x698E34D8 (-_get_String@CWVTASKITEM@@AAEJPBUtagWVTASKITEM@@KPAPAGKHW4SHSTOCKICONID@@@Z.c)
 *     ?GetSelectionState@@YG?AW4SELECTED_STATE@@PBUtagWVTASKITEM@@PAUIShellItemArray@@@Z @ 0x698F3DA3 (-GetSelectionState@@YG-AW4SELECTED_STATE@@PBUtagWVTASKITEM@@PAUIShellItemArray@@@Z.c)
 */

int __stdcall CUICommand::GetTitle(CUICommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  int v3; // esi
  int v4; // eax
  CWVTASKITEM *v5; // ecx
  int v7; // eax
  int v8; // eax

  v3 = *((_DWORD *)this - 4);
  v4 = GetSelectionState(v3, a2) - 2;
  if ( !v4 )
    return CWVTASKITEM::_get_String(
             v5,
             (const struct tagWVTASKITEM *)v3,
             *(_DWORD *)(v3 + 8),
             a3,
             0x104u,
             0,
             SIID_DOCNOASSOC);
  v7 = v4 - 1;
  if ( !v7 )
    return CWVTASKITEM::_get_String(
             v5,
             (const struct tagWVTASKITEM *)v3,
             *(_DWORD *)(v3 + 12),
             a3,
             0x104u,
             0,
             SIID_DOCNOASSOC);
  v8 = v7 - 1;
  if ( !v8 )
    return CWVTASKITEM::_get_String(
             v5,
             (const struct tagWVTASKITEM *)v3,
             *(_DWORD *)(v3 + 16),
             a3,
             0x104u,
             0,
             SIID_DOCNOASSOC);
  if ( v8 == 1 )
    return CWVTASKITEM::_get_String(
             v5,
             (const struct tagWVTASKITEM *)v3,
             *(_DWORD *)(v3 + 20),
             a3,
             0x104u,
             0,
             SIID_DOCNOASSOC);
  *a3 = 0;
  return -2147467263;
}
