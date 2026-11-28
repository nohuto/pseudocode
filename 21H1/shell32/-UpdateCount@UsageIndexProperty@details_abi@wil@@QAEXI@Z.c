/*
 * XREFs of ?UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z @ 0x6990ECED
 * Callers:
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QAE_NI@Z @ 0x6990E7D3 (-AddToCount@UsageIndexProperty@details_abi@wil@@QAE_NI@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x6990EF81 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AAEPAEAAUUsageIndexProperty@23@PAEPAXII@Z @ 0x6990F2E1 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AAEPAEAAUUsageIndexProperty@23@PAE.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 */

void __userpurge wil::details_abi::UsageIndexProperty::UpdateCount(
        wil::details_abi::UsageIndexProperty *this@<ecx>,
        int a2@<ebx>,
        unsigned int a3)
{
  char *v3; // eax
  char v4; // dl
  size_t v5; // [esp-4h] [ebp-8h] BYREF

  HIDWORD(v5) = this;
  v3 = (char *)this + 4;
  if ( *((_DWORD *)this + 1) != a3 )
  {
    *(_DWORD *)v3 = a3;
    v4 = *((_BYTE *)this + 2);
    if ( v4 == 1 )
    {
      WORD2(v5) = *(_WORD *)v3;
      v3 = (char *)&v5 + 4;
      LODWORD(v5) = 2;
LABEL_4:
      memcpy_s(*((void **)this + 3), v5, a2, v3, v5);
      return;
    }
    if ( v4 == 2 )
    {
      LODWORD(v5) = 4;
      goto LABEL_4;
    }
  }
}
