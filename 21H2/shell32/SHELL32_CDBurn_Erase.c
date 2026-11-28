/*
 * XREFs of SHELL32_CDBurn_Erase @ 0x1802CBAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DA1B4 @ 0x1800DA1B4 (sub_1800DA1B4.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     sub_1801F403C @ 0x1801F403C (sub_1801F403C.c)
 */

__int64 __fastcall SHELL32_CDBurn_Erase(unsigned int a1)
{
  LPVOID v2; // rax
  IPropertyBag **v3; // rbx
  unsigned int v4; // edi

  v2 = sub_1800B8AC0(0x420uLL);
  if ( v2 )
    v3 = (IPropertyBag **)sub_1800DA1B4((__int64)v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    v4 = sub_1801F403C(v3, a1);
    sub_1800DA280((volatile signed __int32 *)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
