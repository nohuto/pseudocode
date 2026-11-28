/*
 * XREFs of ?FreeGameConfig@@YGXPAUGameConfig@ExecutionModel@@@Z @ 0x100A82C0
 * Callers:
 *     ??1?$unique_struct@UGameConfig@ExecutionModel@@P6GXPAU12@@Z$1?FreeGameConfig@@YGX0@Z$$T$0A@@wil@@QAE@XZ @ 0x101DEB53 (--1-$unique_struct@UGameConfig@ExecutionModel@@P6GXPAU12@@Z$1-FreeGameConfig@@YGX0@Z$$T$0A@@wil@.c)
 * Callees:
 *     <none>
 */

void __stdcall FreeGameConfig(LPVOID *a1)
{
  void *v1; // eax
  unsigned int v2; // esi
  int v3; // edi
  _BYTE v4[40]; // [esp+Ch] [ebp-28h] BYREF

  CoTaskMemFree(a1[6]);
  v1 = a1[2];
  if ( v1 )
  {
    v2 = 0;
    if ( a1[4] )
    {
      v3 = 0;
      do
      {
        CoTaskMemFree(*(LPVOID *)((char *)a1[2] + v3 + 8));
        ++v2;
        v3 += 16;
      }
      while ( v2 < (unsigned int)a1[4] );
      v1 = a1[2];
    }
    CoTaskMemFree(v1);
  }
  memset(v4, 0, sizeof(v4));
  qmemcpy(a1, v4, 0x28u);
}
