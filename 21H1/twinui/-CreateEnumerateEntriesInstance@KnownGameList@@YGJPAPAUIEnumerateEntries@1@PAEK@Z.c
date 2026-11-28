/*
 * XREFs of ?CreateEnumerateEntriesInstance@KnownGameList@@YGJPAPAUIEnumerateEntries@1@PAEK@Z @ 0x100B694C
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCEnumerateEntries@@V1@AAPAEAAK@Details@WRL@Microsoft@@YGJPAPAVCEnumerateEntries@@AAPAEAAK@Z @ 0x100B69C5 (--$MakeAndInitialize@VCEnumerateEntries@@V1@AAPAEAAK@Details@WRL@Microsoft@@YGJPAPAVCEnumerateEn.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __userpurge KnownGameList::CreateEnumerateEntriesInstance@<eax>(
        int a1@<edx>,
        _DWORD *a2@<ecx>,
        KnownGameList *this,
        struct KnownGameList::IEnumerateEntries **a4,
        unsigned __int8 *a5,
        unsigned int a6)
{
  int v7; // edi
  unsigned int v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch]

  if ( !a2 )
  {
    v7 = -2147467261;
    goto LABEL_8;
  }
  if ( !a1 )
  {
    v7 = -2147467261;
    goto LABEL_8;
  }
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CEnumerateEntries,CEnumerateEntries,unsigned char * &,unsigned long &>(&this);
  if ( v7 < 0 )
  {
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)v7,
      v9,
      v10,
      v11);
    return v7;
  }
  v7 = 0;
  *a2 = 0;
  return v7;
}
