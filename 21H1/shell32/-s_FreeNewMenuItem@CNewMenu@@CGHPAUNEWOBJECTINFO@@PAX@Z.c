/*
 * XREFs of ?s_FreeNewMenuItem@CNewMenu@@CGHPAUNEWOBJECTINFO@@PAX@Z @ 0x69C7C720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CNewMenu::s_FreeNewMenuItem(HGDIOBJ *p, void *pData)
{
  DeleteObject(*p);
  if ( p[1] )
    DeleteObject(p[1]);
  LocalFree(p);
  return 1;
}
