/*
 * XREFs of ?GetCanonicalFormatEtc@CMVPTokenData@@UAGJPAUtagFORMATETC@@0@Z @ 0x6996FFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMVPTokenData::GetCanonicalFormatEtc(
        CMVPTokenData *this,
        struct tagFORMATETC *a2,
        struct tagFORMATETC *a3)
{
  qmemcpy(a3, a2, sizeof(struct tagFORMATETC));
  a3->ptd = 0;
  return 262448;
}
