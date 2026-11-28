/*
 * XREFs of ?OrderItem_UpdatePos@@YGHPAX0@Z @ 0x69CD8060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall OrderItem_UpdatePos(_DWORD *p, void *pData)
{
  int v2; // eax
  void *v3; // eax

  v2 = p[1];
  if ( v2 == -1 )
  {
    v3 = pData;
LABEL_5:
    p[1] = v3;
    return 1;
  }
  if ( (int)pData <= v2 )
  {
    v3 = (void *)(v2 + 1);
    goto LABEL_5;
  }
  return 1;
}
