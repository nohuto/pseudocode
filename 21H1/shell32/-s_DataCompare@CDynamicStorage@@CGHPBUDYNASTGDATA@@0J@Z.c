/*
 * XREFs of ?s_DataCompare@CDynamicStorage@@CGHPBUDYNASTGDATA@@0J@Z @ 0x69B9F0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDynamicStorage::s_DataCompare(LPCWSTR *p1, LPCWSTR *p2, LPARAM lParam)
{
  return lstrcmpW(*p1, *p2);
}
