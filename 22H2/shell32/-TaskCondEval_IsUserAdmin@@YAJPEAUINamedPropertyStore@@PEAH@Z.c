/*
 * XREFs of ?TaskCondEval_IsUserAdmin@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18030A8C0
 * Callers:
 *     <none>
 * Callees:
 *     LUAGetUserType @ 0x1805828D8 (LUAGetUserType.c)
 */

__int64 __fastcall TaskCondEval_IsUserAdmin(struct INamedPropertyStore *a1, int *a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( (int)LUAGetUserType(a1, &v5) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  else if ( (v5 & 0xFFFFFFEE) == 0 )
  {
    *a2 = 1;
  }
  return v3;
}
