/*
 * XREFs of ?OpenStorage@CDynamicStorage@@UAGJPBGPAUIStorage@@KPAPAGKPAPAU2@@Z @ 0x69B9EA90
 * Callers:
 *     ?MoveElementTo@CDynamicStorage@@UAGJPBGPAUIStorage@@0K@Z @ 0x69B9E790 (-MoveElementTo@CDynamicStorage@@UAGJPBGPAUIStorage@@0K@Z.c)
 * Callees:
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetStreamOrStorage@CDynamicStorage@@AAEJHKABU_GUID@@PAPAX@Z @ 0x69B9EF40 (-_GetStreamOrStorage@CDynamicStorage@@AAEJHKABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDynamicStorage::OpenStorage(
        CDynamicStorage *this,
        const unsigned __int16 *a2,
        struct IStorage *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int a6,
        struct IStorage **a7)
{
  int v7; // eax
  struct _DPA *v9; // [esp-18h] [ebp-30h]
  UINT v10; // [esp+0h] [ebp-18h]
  _DWORD pFind[3]; // [esp+8h] [ebp-10h] BYREF

  *a7 = 0;
  if ( a3 || a5 || a6 )
    return -2147024809;
  pFind[0] = a2;
  v9 = (struct _DPA *)*((_DWORD *)this + 4);
  pFind[1] = 0;
  pFind[2] = 0;
  v7 = g_pfn_DPA_Search(v9, pFind, 0, CDynamicStorage::s_DataCompare, 0LL, v10);
  if ( v7 == -1 )
    return -2147287038;
  else
    return CDynamicStorage::_GetStreamOrStorage(this, v7, a4, &_GUID_0000000b_0000_0000_c000_000000000046, (void **)a7);
}
