/*
 * XREFs of ?Release@CLicensePage@@UAGKXZ @ 0x69B40240
 * Callers:
 *     ?CreateInstance@CLicensePage@@SGJPAUIShellItemArray@@ABU_GUID@@PAPAX@Z @ 0x69B3FD3E (-CreateInstance@CLicensePage@@SGJPAUIShellItemArray@@ABU_GUID@@PAPAX@Z.c)
 *     ?s_PageCallback@CLicensePage@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69B41BC0 (-s_PageCallback@CLicensePage@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z.c)
 * Callees:
 *     ??_GCLicensePage@@AAEPAXI@Z @ 0x69B3F610 (--_GCLicensePage@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CLicensePage::Release(CLicensePage *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CLicensePage::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
