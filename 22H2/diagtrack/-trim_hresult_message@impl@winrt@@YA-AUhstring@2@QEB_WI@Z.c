/*
 * XREFs of ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z @ 0x180158EBC
 * Callers:
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x1801588E0 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEB_WI@Z @ 0x180153DFC (--0hstring@winrt@@QEAA@PEB_WI@Z.c)
 */

winrt::hstring *__fastcall winrt::impl::trim_hresult_message(winrt::hstring *a1, const wchar_t *a2, UINT32 a3)
{
  UINT32 v3; // ebx
  const wchar_t *i; // rdi

  v3 = a3;
  for ( i = &a2[a3 - 1]; v3; --v3 )
  {
    if ( !(unsigned int)_o_iswspace(*i) )
      break;
    --i;
  }
  winrt::hstring::hstring(a1, a2, v3);
  return a1;
}
