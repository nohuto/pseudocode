/*
 * XREFs of ?OrderItem_FreeIconInfo@@YGXPAUORDERITEM@@@Z @ 0x69C484D3
 * Callers:
 *     ?OrderItem_Free@@YGXPAUORDERITEM@@H@Z @ 0x69C484B2 (-OrderItem_Free@@YGXPAUORDERITEM@@H@Z.c)
 *     ?OrderItem_Merge@@YGPAXIPAX0J@Z @ 0x69CD7FE0 (-OrderItem_Merge@@YGPAXIPAX0J@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall OrderItem_FreeIconInfo(_DWORD *this)
{
  void *v2; // eax
  void *v3; // eax

  v2 = (void *)this[4];
  if ( v2 )
  {
    this[4] = 0;
    LocalFree(v2);
  }
  v3 = (void *)this[6];
  if ( v3 )
  {
    this[6] = 0;
    CoTaskMemFree(v3);
  }
}
