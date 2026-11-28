/*
 * XREFs of ?StringCchCatNW@@YGJPAGIPBGI@Z @ 0x6996E597
 * Callers:
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOMAIN_LIST@@PAXKPAPAG@Z @ 0x6996E2A7 (-_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOM.c)
 *     ?AddLtrEscapeCharacters@@YGJPBGPAGI@Z @ 0x69B3F0E2 (-AddLtrEscapeCharacters@@YGJPBGPAGI@Z.c)
 *     ?Append@ShStrW@@QAEJPBGK@Z @ 0x69CB2E2F (-Append@ShStrW@@QAEJPBGK@Z.c)
 * Callees:
 *     StringLengthWorkerW @ 0x698AE119 (StringLengthWorkerW.c)
 *     StringCopyWorkerW_1 @ 0x6996E5F9 (StringCopyWorkerW_1.c)
 */

// local variable allocation has failed, the output may be wrong!
int __userpurge StringCchCatNW@<eax>(int a1@<edx>, size_t cchDest, const unsigned __int16 *a3, unsigned int a4)
{
  int result; // eax
  wchar_t *v5; // ecx
  size_t v6; // [esp+0h] [ebp-Ch]
  size_t *v7; // [esp+0h] [ebp-Ch]
  const wchar_t *v8; // [esp+4h] [ebp-8h]
  size_t psz; // [esp+8h] [ebp-4h] OVERLAPPED BYREF

  result = 0;
  if ( a1 <= 0 )
    result = -2147024809;
  if ( result >= 0 )
  {
    result = StringLengthWorkerW((STRSAFE_PCNZWCH)&psz, v6, (size_t *)psz);
    if ( result >= 0 )
    {
      if ( HIDWORD(cchDest) > 0x7FFFFFFE )
        return -2147024809;
      else
        return StringCopyWorkerW_1(v5, cchDest, v7, v8, psz);
    }
  }
  return result;
}
