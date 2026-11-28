/*
 * XREFs of sub_1800B555C @ 0x1800B555C
 * Callers:
 *     sub_1800B7708 @ 0x1800B7708 (sub_1800B7708.c)
 * Callees:
 *     sub_1800B54EC @ 0x1800B54EC (sub_1800B54EC.c)
 *     sub_1800B56A0 @ 0x1800B56A0 (sub_1800B56A0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1805107DC @ 0x1805107DC (sub_1805107DC.c)
 */

// Hidden C++ exception states: #wind=1
int sub_1800B555C()
{
  HKEY v0; // rax
  HKEY v1; // rdi
  __int64 v2; // rax
  __int64 v3; // rbx

  LODWORD(v0) = PathIsRootW_0((LPCWSTR)1);
  v1 = v0;
  if ( v0 )
  {
    v2 = sub_1800B8AC0(0xB20uLL);
    if ( v2 )
      v3 = sub_1800B54EC(v2);
    else
      v3 = 0LL;
    if ( v3 && (int)sub_1800B56A0(v3, v1, 1LL) < 0 )
    {
      sub_1805107DC(v3);
      LODWORD(v3) = 0;
    }
    RegCloseKey(v1);
    LODWORD(v0) = v3;
  }
  return (int)v0;
}
