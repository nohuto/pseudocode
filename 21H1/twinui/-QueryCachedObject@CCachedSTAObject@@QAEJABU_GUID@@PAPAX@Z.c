/*
 * XREFs of ?QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z @ 0x102825B7
 * Callers:
 *     ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x1028234A (-CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CCachedSTAObject::QueryCachedObject(CCachedSTAObject *this, const struct _GUID *a2, void **a3)
{
  _DWORD **v3; // ecx

  *a3 = 0;
  v3 = (_DWORD **)*((_DWORD *)this + 5);
  if ( v3 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v3)(**v3, v3, a2, a3);
  else
    return 1;
}
