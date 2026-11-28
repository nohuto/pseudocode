/*
 * XREFs of ?IsTemplateContentValid@CTemplateDownloader@@QAEJPBGPAH@Z @ 0x10204C9A
 * Callers:
 *     ?IsTemplateContentValid@CConnectedSearchShellService@@UAGJPBGPAH@Z @ 0x101F8E00 (-IsTemplateContentValid@CConnectedSearchShellService@@UAGJPBGPAH@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x10202D84 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

int __thiscall CTemplateDownloader::IsTemplateContentValid(RTL_SRWLOCK *this, const unsigned __int16 *a2, int *a3)
{
  RTL_SRWLOCK *v4; // esi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned int v9; // [esp+Ch] [ebp-8h] BYREF
  LPCWCH v10; // [esp+10h] [ebp-4h] BYREF

  v4 = this + 22;
  AcquireSRWLockShared(this + 22);
  v10 = (LPCWCH)a2;
  v7 = 1;
  if ( CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
         &this[27].Ptr,
         v5,
         &v10,
         &v9) < 0 )
  {
    v10 = (LPCWCH)a2;
    if ( CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
           &this[31].Ptr,
           v6,
           &v10,
           &v9) < 0 )
      v7 = 0;
  }
  *a3 = v7;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0;
}
