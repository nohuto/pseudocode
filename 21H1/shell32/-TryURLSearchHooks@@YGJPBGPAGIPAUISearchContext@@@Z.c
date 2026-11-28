/*
 * XREFs of ?TryURLSearchHooks@@YGJPBGPAGIPAUISearchContext@@@Z @ 0x69B45677
 * Callers:
 *     ?IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z @ 0x69B44923 (-IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?InvokeURLSearchHook@@YGJPAUIURLSearchHook@@PBGPAGIPAUISearchContext@@@Z @ 0x69B44D4A (-InvokeURLSearchHook@@YGJPAUIURLSearchHook@@PBGPAGIPAUISearchContext@@@Z.c)
 */

int __userpurge TryURLSearchHooks@<eax>(
        struct IURLSearchHook *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        struct ISearchContext *a6)
{
  int v7; // esi
  int i; // edi
  int v9; // ecx
  PVOID Ptr; // eax
  unsigned __int16 *v11; // ecx
  int v12; // eax
  INT_PTR v14; // [esp-4h] [ebp-105Ch]
  unsigned int v15; // [esp+0h] [ebp-1058h]
  unsigned int v16; // [esp+0h] [ebp-1058h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-1054h]
  struct ISearchContext *v18; // [esp+4h] [ebp-1054h]
  unsigned __int16 v19[2084]; // [esp+Ch] [ebp-104Ch] BYREF

  v7 = -2147467259;
  StringCchCopyW(2084, (char *)v19, a2, v15, v17);
  for ( i = 0; ; ++i )
  {
    v9 = g_hdpaHooks ? *(_DWORD *)g_hdpaHooks : 0;
    if ( i >= v9 )
      break;
    LODWORD(v14) = i;
    Ptr = g_pfn_DPA_GetPtr(g_hdpaHooks, v14);
    if ( !Ptr )
      return -2147467259;
    v12 = InvokeURLSearchHook(v19, (int)Ptr, a1, a3, v11, v16, v18);
    v7 = v12;
    if ( !v12 || v12 == -2147467260 )
      break;
    if ( v12 == 1 )
      StringCchCopyW(2084, (char *)v19, (unsigned __int16 *)a1, HIDWORD(v14), (const unsigned __int16 *)v18);
  }
  return v7;
}
