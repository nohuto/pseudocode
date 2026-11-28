/*
 * XREFs of _lambda_1b983b274a5f65fd1993012f5ce19b4e_::_lambda_1b983b274a5f65fd1993012f5ce19b4e_ @ 0x18009FE5C
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18009E598 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_1b983b274a5f65fd1993012f5ce19b4e_::_lambda_1b983b274a5f65fd1993012f5ce19b4e_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *result; // rax

  a1[3] = a5;
  a1[4] = a6;
  a1[5] = a7;
  a1[6] = a8;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
