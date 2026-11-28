/*
 * XREFs of ?GetAt@CSyncStatusHandler@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x18058D0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSyncStatusHandler::GetAt(CSyncStatusHandler *this, unsigned int a2, struct _tagpropertykey *a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 < 6 )
  {
    *a3 = *(struct _tagpropertykey *)((_BYTE *)&g_rgSyncStatusPropKeys + a2);
    return 0LL;
  }
  return result;
}
