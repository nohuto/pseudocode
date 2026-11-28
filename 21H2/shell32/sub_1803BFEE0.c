/*
 * XREFs of sub_1803BFEE0 @ 0x1803BFEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BFF40 @ 0x1803BFF40 (sub_1803BFF40.c)
 *     sub_1803C0880 @ 0x1803C0880 (sub_1803C0880.c)
 */

__int64 __fastcall sub_1803BFEE0(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  LPWSTR ExtensionW; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v6 = 0;
    ExtensionW = PathFindExtensionW(a2);
    if ( (int)sub_1803C0880(ExtensionW, &v6) >= 0 )
      sub_1803BFF40(a2, v6);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
