/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG0PAUIInspectable@@0PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A773
 * Callers:
 *     _lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::operator() @ 0x101430A2 (_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_--operator().c)
 * Callees:
 *     ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___ @ 0x1025A3D3 (ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___.c)
 */

int __fastcall ActivateApplicationForExperienceWithPropertySet(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  _DWORD v8[4]; // [esp+0h] [ebp-10h] BYREF

  v8[2] = a3;
  v8[3] = a7;
  v8[0] = a1;
  v8[1] = a2;
  return ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83_(a4, a5, a6, (int)v8);
}
