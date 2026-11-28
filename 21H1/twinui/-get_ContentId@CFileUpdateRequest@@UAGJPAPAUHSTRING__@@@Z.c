/*
 * XREFs of ?get_ContentId@CFileUpdateRequest@@UAGJPAPAUHSTRING__@@@Z @ 0x1031F470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileUpdateRequest::get_ContentId(HSTRING *this, HSTRING *newString)
{
  *newString = 0;
  if ( *((_BYTE *)this + 20) )
    return -2147483634;
  else
    return WindowsDuplicateString(this[14], newString);
}
