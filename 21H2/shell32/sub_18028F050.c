/*
 * XREFs of sub_18028F050 @ 0x18028F050
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801DA5F0 (DragQueryFileAorW.c)
 */

__int64 __fastcall sub_18028F050(__int64 a1, WCHAR *a2, unsigned int a3)
{
  return (unsigned int)DragQueryFileAorW(*(HGLOBAL *)(a1 + 8), 0, a2, a3, 0, 0) == 0 ? 0x80004005 : 0;
}
