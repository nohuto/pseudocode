/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YGJPBG0PAUIInspectable@@0PAUIPropertySet@Collections@Foundation@Windows@@1W4ActivateApplicationForExperienceOptions@@PAKPA_KPAPAU1@@Z @ 0x1025A7A3
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 * Callees:
 *     ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___ @ 0x1013C56C (ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___.c)
 */

int __fastcall ActivateApplicationForExperienceWithPropertySetAndWindowFactory(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        _DWORD *a10)
{
  _DWORD v11[8]; // [esp+8h] [ebp-20h] BYREF

  v11[2] = a6;
  v11[4] = a3;
  v11[5] = a9;
  *a10 = 0;
  v11[6] = a8;
  v11[3] = a2;
  v11[0] = a7;
  v11[1] = a1;
  v11[7] = a10;
  return ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8_(a1, a5, a7, (int)v11);
}
