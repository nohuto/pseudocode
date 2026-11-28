/*
 * XREFs of ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x1803CBC80
 * Callers:
 *     ?MoveElementTo@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x1803CB8E0 (-MoveElementTo@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@0K@Z.c)
 * Callees:
 *     DPA_Search @ 0x1801000C0 (DPA_Search.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z @ 0x1803CC268 (-_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDynamicStorage::OpenStorage(
        CDynamicStorage *this,
        const unsigned __int16 *a2,
        struct IStorage *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int a6,
        struct IStorage **a7)
{
  struct _DPA *v9; // rcx
  int v10; // eax
  const unsigned __int16 *pFind; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+38h] [rbp-30h]

  *a7 = 0LL;
  if ( a3 || a5 || a6 )
    return 2147942487LL;
  v9 = (struct _DPA *)*((_QWORD *)this + 4);
  pFind = a2;
  v13 = 0LL;
  v10 = DPA_Search(v9, &pFind, 0, CDynamicStorage::s_DataCompare, 0LL, 0);
  if ( v10 == -1 )
    return 2147680258LL;
  else
    return CDynamicStorage::_GetStreamOrStorage(this, v10, a4, &GUID_0000000b_0000_0000_c000_000000000046, (void **)a7);
}
