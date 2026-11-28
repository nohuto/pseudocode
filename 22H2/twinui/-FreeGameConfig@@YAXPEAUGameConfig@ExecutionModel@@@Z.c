/*
 * XREFs of ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x180183048
 * Callers:
 *     ??1?$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1?FreeGameConfig@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x180182C94 (--1-$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1-FreeGameConfig@@YAX0@Z$$T$0A@@wil.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x1801858DC (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeGameConfig(LPVOID *a1)
{
  void *v2; // rcx
  unsigned int v3; // edi

  CoTaskMemFree(a1[3]);
  v2 = a1[1];
  v3 = 0;
  if ( v2 )
  {
    if ( *((_DWORD *)a1 + 4) )
    {
      do
        CoTaskMemFree(*((LPVOID *)a1[1] + 2 * v3++ + 1));
      while ( v3 < *((_DWORD *)a1 + 4) );
      v2 = a1[1];
    }
    CoTaskMemFree(v2);
  }
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  a1[4] = 0LL;
}
