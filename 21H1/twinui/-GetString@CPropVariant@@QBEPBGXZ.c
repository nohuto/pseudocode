/*
 * XREFs of ?GetString@CPropVariant@@QBEPBGXZ @ 0x10285271
 * Callers:
 *     ?GetUpdateInformationFromBuffer@@YGJPBXIPAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore@@@Z @ 0x102853BB (-GetUpdateInformationFromBuffer@@YGJPBXIPAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore@.c)
 * Callees:
 *     <none>
 */

const WCHAR *__thiscall CPropVariant::GetString(CPropVariant *this)
{
  const WCHAR *result; // eax

  result = (const WCHAR *)*((_DWORD *)this + 2);
  if ( *(_WORD *)this != 31 && !result )
    return &pszDefault;
  return result;
}
