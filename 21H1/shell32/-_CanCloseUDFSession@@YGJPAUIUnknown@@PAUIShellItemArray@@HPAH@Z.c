/*
 * XREFs of ?_CanCloseUDFSession@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C607F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z @ 0x69A2886B (-CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z.c)
 */

int __stdcall _CanCloseUDFSession(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  IUnknown_vtbl *v4; // ecx
  int *v6; // [esp+0h] [ebp-8h]
  int v7; // [esp+4h] [ebp-4h] BYREF

  *a4 = 2;
  v4 = a1[4].__vftable;
  if ( v4 != (IUnknown_vtbl *)-1 )
  {
    CDBurn_GetLiveFSDiscInfo(0, (int)v4, &v7, v6, 0);
    if ( v7 )
      *a4 = 0;
  }
  return 0;
}
