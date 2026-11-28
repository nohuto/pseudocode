/*
 * XREFs of ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x1800C7500
 * Callers:
 *     ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x1800C74E0 (-_InitSource@CAssocSystemExtElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocClsidElement@@MEAAJXZ @ 0x180249BB0 (-_InitSource@CAssocClsidElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x180249E90 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ?_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z @ 0x18024A200 (-_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z.c)
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18006C33C (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x1800C7574 (-_PathAppend@@YAHPEBG0PEAG_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _QuerySourceCreateFromKey2(
        HKEY a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IQuerySource **a4)
{
  __int64 v6; // r8
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
    _PathAppend(a2, a3, v8, (unsigned __int64)a2);
  else
    StringCchCopyW((char *)v8, 260LL, (char *)a3);
  return _QuerySourceCreateFromKey(a1, v8, v6, a4);
}
