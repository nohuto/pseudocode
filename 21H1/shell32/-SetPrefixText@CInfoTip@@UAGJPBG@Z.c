/*
 * XREFs of ?SetPrefixText@CInfoTip@@UAGJPBG@Z @ 0x69A85CF0
 * Callers:
 *     <none>
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

int __stdcall CInfoTip::SetPrefixText(LPWSTR *this, LPCWSTR psz)
{
  Str_SetPtrW(this + 5, psz);
  return 0;
}
