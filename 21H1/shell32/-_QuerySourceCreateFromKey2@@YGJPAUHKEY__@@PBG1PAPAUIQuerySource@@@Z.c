/*
 * XREFs of ?_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z @ 0x698FA6C5
 * Callers:
 *     ?_InitSource@CAssocSystemExtElement@@MAEJXZ @ 0x698FA6B0 (-_InitSource@CAssocSystemExtElement@@MAEJXZ.c)
 *     ?_InitSource@CAssocClsidElement@@MAEJXZ @ 0x69A70CC0 (-_InitSource@CAssocClsidElement@@MAEJXZ.c)
 *     ?_InitSource@CAssocPerceivedElement@@MAEJXZ @ 0x69A70F40 (-_InitSource@CAssocPerceivedElement@@MAEJXZ.c)
 *     ?_InitSourceFromKey@CAssocClientElement@@AAEJPAUHKEY__@@PBGK@Z @ 0x69A7104F (-_InitSourceFromKey@CAssocClientElement@@AAEJPAUHKEY__@@PBGK@Z.c)
 * Callees:
 *     ?_PathAppend@@YGHPBG0PAGI@Z @ 0x698FAA13 (-_PathAppend@@YGHPBG0PAGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _QuerySourceCreateFromKey2@<eax>(
        int a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct IQuerySource **a6)
{
  unsigned __int16 *v8; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-214h]
  unsigned __int16 v10[260]; // [esp+Ch] [ebp-20Ch] BYREF

  if ( a1 )
    _PathAppend(v10, a2, v8, (unsigned int)v9);
  else
    StringCchCopyW(a3, (unsigned int)v8, v9);
  return QuerySourceCreateFromKey(a2, v10, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, a4);
}
