/*
 * XREFs of ?AddRelatedFolderType@CTopViewDescription@@UAGJABU_GUID@@@Z @ 0x69A59720
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z @ 0x698A72CD (-Create@-$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 */

int __stdcall CTopViewDescription::AddRelatedFolderType(CTopViewDescription *this, struct _GUID *pitem)
{
  int v2; // ecx
  int appended; // esi

  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  if ( *((_DWORD *)this + 308) || CDSA_Base<tagPROPVARIANT>::Create((HDSA *)this + 308, 2) )
    appended = CDSA_Base<SAP_ITEM>::AppendItem((HDSA *)this + 308, pitem, v2);
  else
    appended = -2147467259;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
  return appended;
}
