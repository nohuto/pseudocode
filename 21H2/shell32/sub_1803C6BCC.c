/*
 * XREFs of sub_1803C6BCC @ 0x1803C6BCC
 * Callers:
 *     sub_1803C6C10 @ 0x1803C6C10 (sub_1803C6C10.c)
 *     sub_1803C6CE8 @ 0x1803C6CE8 (sub_1803C6CE8.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803C6BCC(HSTRING *a1, unsigned int a2)
{
  __int64 v3; // rdi
  HRESULT result; // eax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = WindowsDeleteString(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
