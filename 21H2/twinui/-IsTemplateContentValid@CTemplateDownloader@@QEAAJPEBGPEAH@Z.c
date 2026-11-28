/*
 * XREFs of ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z @ 0x1801B7BF8
 * Callers:
 *     ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x1801A8AC0 (-IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088CE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801B51BC (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

__int64 __fastcall CTemplateDownloader::IsTemplateContentValid(RTL_SRWLOCK *this, const WCHAR *a2, int *a3)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // ebx
  LPCWCH v11; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+18h] BYREF

  v3 = this + 21;
  AcquireSRWLockShared(this + 21);
  v13 = v3;
  v11 = a2;
  v9 = 0;
  if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
              &this[26].Ptr,
              v7,
              &v11,
              &v12) >= 0
    || (v11 = a2,
        (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
               &this[30].Ptr,
               v8,
               &v11,
               &v12) >= 0) )
  {
    v9 = 1;
  }
  *a3 = v9;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
  return 0LL;
}
