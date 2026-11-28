/*
 * XREFs of ?GetAt@CSyncStatusHandler@@UAGJKPAU_tagpropertykey@@@Z @ 0x69CFBA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSyncStatusHandler::GetAt(CSyncStatusHandler *this, unsigned int a2, struct _tagpropertykey *a3)
{
  int result; // eax

  result = -2147024809;
  if ( a2 < 6 )
  {
    result = 0;
    qmemcpy(a3, (char *)&g_rgSyncStatusPropKeys + 20 * a2, sizeof(struct _tagpropertykey));
  }
  return result;
}
