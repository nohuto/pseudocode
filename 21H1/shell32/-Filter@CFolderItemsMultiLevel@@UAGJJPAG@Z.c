/*
 * XREFs of ?Filter@CFolderItemsMultiLevel@@UAGJJPAG@Z @ 0x69CC8E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolderItemsMultiLevel::Filter(CFolderItemsMultiLevel *this, int a2, unsigned __int16 *a3)
{
  int v3; // ecx
  int v4; // eax

  v3 = -2147467259;
  v4 = *((_DWORD *)this + 11);
  if ( v4 )
    return *(_DWORD *)(v4 + 12) != 0 ? 0x80070005 : 0;
  return v3;
}
