/*
 * XREFs of SHCreateAssociationRegistration_0 @ 0x18004BF2C
 * Callers:
 *     SHCreateAssociationRegistration @ 0x18004BF20 (SHCreateAssociationRegistration.c)
 *     sub_180413F98 @ 0x180413F98 (sub_180413F98.c)
 *     sub_180414454 @ 0x180414454 (sub_180414454.c)
 *     sub_18046E030 @ 0x18046E030 (sub_18046E030.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802AF750 @ 0x1802AF750 (sub_1802AF750.c)
 */

HRESULT __stdcall SHCreateAssociationRegistration_0(const IID *const riid, void **ppv)
{
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  HRESULT v6; // edi

  *ppv = 0LL;
  v4 = sub_180114470(32LL, &unk_180704D38);
  v5 = (volatile signed __int32 *)v4;
  if ( v4 )
  {
    *(_DWORD *)(v4 + 24) = 1;
    *(_QWORD *)v4 = off_1805B41B8;
    *(_QWORD *)(v4 + 8) = off_1805B4170;
    *(_QWORD *)(v4 + 16) = off_1805B4150;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return -2147024882;
  v6 = QISearch((void *)v5, &stru_1805B4250, riid, ppv);
  if ( _InterlockedExchangeAdd(v5 + 6, 0xFFFFFFFF) == 1 )
    sub_1802AF750(v5, 1LL);
  return v6;
}
