/*
 * XREFs of _IsBufferDifferent@12 @ 0x69A197B1
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     <none>
 */

int __fastcall IsBufferDifferent(_BYTE *a1, int a2, int a3)
{
  int v3; // esi
  int result; // eax
  int v5; // edx

  v3 = a3;
  LOBYTE(result) = 0;
  if ( a3 )
  {
    v5 = a2 - (_DWORD)a1;
    do
    {
      if ( (_BYTE)result )
        break;
      LOBYTE(result) = *a1 - a1[v5];
      ++a1;
      --v3;
    }
    while ( v3 );
  }
  return (unsigned __int8)result;
}
