/*
 * XREFs of ?OpenStream@CDynamicStorage@@UAGJPBGPAXKKPAPAUIStream@@@Z @ 0x69B9EB20
 * Callers:
 *     ?MoveElementTo@CDynamicStorage@@UAGJPBGPAUIStorage@@0K@Z @ 0x69B9E790 (-MoveElementTo@CDynamicStorage@@UAGJPBGPAUIStorage@@0K@Z.c)
 * Callees:
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetStreamOrStorage@CDynamicStorage@@AAEJHKABU_GUID@@PAPAX@Z @ 0x69B9EF40 (-_GetStreamOrStorage@CDynamicStorage@@AAEJHKABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDynamicStorage::OpenStream(
        CDynamicStorage *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int a4,
        unsigned int a5,
        struct IStream **a6)
{
  int v6; // eax
  struct _DPA *v8; // [esp-18h] [ebp-30h]
  UINT v9; // [esp+0h] [ebp-18h]
  _DWORD pFind[3]; // [esp+8h] [ebp-10h] BYREF

  *a6 = 0;
  if ( a3 || a5 )
    return -2147024809;
  pFind[0] = a2;
  v8 = (struct _DPA *)*((_DWORD *)this + 4);
  pFind[1] = 0;
  pFind[2] = 0;
  v6 = g_pfn_DPA_Search(v8, pFind, 0, CDynamicStorage::s_DataCompare, 0LL, v9);
  if ( v6 == -1 )
    return -2147287038;
  else
    return CDynamicStorage::_GetStreamOrStorage(this, v6, a4, &_GUID_0000000c_0000_0000_c000_000000000046, (void **)a6);
}
