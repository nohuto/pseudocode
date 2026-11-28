/*
 * XREFs of _PiiFilterCreate@4 @ 0x100F1864
 * Callers:
 *     ?RuntimeClassInitialize@IsGameManager@@QAEJXZ @ 0x100F1749 (-RuntimeClassInitialize@IsGameManager@@QAEJXZ.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z @ 0x101E01AD (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QAEXXZ @ 0x100F194A (-Free@RtlNameValueArray@@QAEXXZ.c)
 *     ?PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z @ 0x100F1981 (-PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddEnvironment@@YGJPAU_PII_FILTER@@@Z @ 0x100F1BBD (-PiiFilterpAddEnvironment@@YGJPAU_PII_FILTER@@@Z.c)
 *     _PiiFilterDelete@4 @ 0x103F3F83 (_PiiFilterDelete@4.c)
 */

int __thiscall PiiFilterCreate(RtlNameValueArray **this)
{
  RtlNameValueArray *Heap; // eax
  RtlNameValueArray *v2; // esi
  HANDLE *v3; // ebx
  int v4; // edi
  SIZE_T v6; // [esp-4h] [ebp-14h]
  struct _PII_FILTER *v7; // [esp+0h] [ebp-10h]
  struct _PII_FILTER *v8; // [esp+0h] [ebp-10h]

  LODWORD(v6) = 48;
  Heap = (RtlNameValueArray *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v6);
  v2 = Heap;
  if ( !Heap )
    return -1073741801;
  RtlNameValueArray::Free(Heap);
  if ( *((_DWORD *)v2 + 5) )
    RtlFreeHeap(*(HANDLE *)v2, 0, *((PVOID *)v2 + 5));
  v3 = (HANDLE *)((char *)v2 + 24);
  memset(v2, 0, 0x18u);
  *(_DWORD *)v2 = NtCurrentPeb()->ProcessHeap;
  *((_DWORD *)v2 + 4) = 16;
  *((_DWORD *)v2 + 1) = 4;
  RtlNameValueArray::Free((RtlNameValueArray *)((char *)v2 + 24));
  if ( *((_DWORD *)v2 + 11) )
    RtlFreeHeap(*v3, 0, *((PVOID *)v2 + 11));
  memset(v3, 0, 0x18u);
  *v3 = NtCurrentPeb()->ProcessHeap;
  *((_DWORD *)v2 + 10) = 16;
  *((_DWORD *)v2 + 8) = 0;
  *((_DWORD *)v2 + 9) = 0;
  *((_DWORD *)v2 + 11) = 0;
  *((_DWORD *)v2 + 7) = 4;
  v4 = PiiFilterpAddProfiles(v7);
  if ( v4 >= 0 )
  {
    v4 = PiiFilterpAddEnvironment(v8);
    if ( v4 >= 0 )
    {
      *this = v2;
      v2 = 0;
      v4 = 0;
    }
  }
  if ( v2 )
    PiiFilterDelete(v2);
  return v4;
}
