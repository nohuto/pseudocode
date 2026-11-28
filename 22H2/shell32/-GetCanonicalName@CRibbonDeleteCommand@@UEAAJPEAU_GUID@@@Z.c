/*
 * XREFs of ?GetCanonicalName@CRibbonDeleteCommand@@UEAAJPEAU_GUID@@@Z @ 0x18027EA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRibbonDeleteCommand::GetCanonicalName(CRibbonDeleteCommand *this, struct _GUID *a2)
{
  int v2; // r8d
  int v3; // r8d
  struct _GUID v4; // xmm0

  v2 = *((_DWORD *)this + 3);
  if ( !v2 )
  {
    v4 = (struct _GUID)UICID_RibbonDelete;
    goto LABEL_7;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v4 = (struct _GUID)UICID_Recycle;
    goto LABEL_7;
  }
  if ( v3 == 1 )
  {
    v4 = (struct _GUID)UICID_PermanentDelete;
LABEL_7:
    *a2 = v4;
  }
  return 0LL;
}
