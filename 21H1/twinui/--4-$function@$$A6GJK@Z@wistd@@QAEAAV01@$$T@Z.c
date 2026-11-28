/*
 * XREFs of ??4?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$T@Z @ 0x100AD6BE
 * Callers:
 *     ??$?4V_lambda_5ad4a59f905c6431a789cb5c911ade63_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_5ad4a59f905c6431a789cb5c911ade63_@@@Z @ 0x101317FA (--$-4V_lambda_5ad4a59f905c6431a789cb5c911ade63_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??$?4V_lambda_a48d46b5d2ec5f7aa38f2b6285a61c82_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_a48d46b5d2ec5f7aa38f2b6285a61c82_@@@Z @ 0x1013181D (--$-4V_lambda_a48d46b5d2ec5f7aa38f2b6285a61c82_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??$?4V_lambda_c1a459190223e4be497e385b89aae059_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_c1a459190223e4be497e385b89aae059_@@@Z @ 0x10131840 (--$-4V_lambda_c1a459190223e4be497e385b89aae059_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??$?4V_lambda_facec3251b24a382fbc22ef739739e07_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_facec3251b24a382fbc22ef739739e07_@@@Z @ 0x10131863 (--$-4V_lambda_facec3251b24a382fbc22ef739739e07_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??$?4V_lambda_be1d731c698e4de5a6ade763b42d9929_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_be1d731c698e4de5a6ade763b42d9929_@@@Z @ 0x10131886 (--$-4V_lambda_be1d731c698e4de5a6ade763b42d9929_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??$?4V_lambda_2ec0beb2f2c2ed2d56172145b7325b74_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_2ec0beb2f2c2ed2d56172145b7325b74_@@@Z @ 0x10134DF8 (--$-4V_lambda_2ec0beb2f2c2ed2d56172145b7325b74_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??$?4V_lambda_e8d4d71587738dae3a6394b787893600_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_e8d4d71587738dae3a6394b787893600_@@@Z @ 0x101361D4 (--$-4V_lambda_e8d4d71587738dae3a6394b787893600_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??$?4V_lambda_c01c37635061c26c4e55a45f7a291922_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_c01c37635061c26c4e55a45f7a291922_@@@Z @ 0x10147958 (--$-4V_lambda_c01c37635061c26c4e55a45f7a291922_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??1?$ScopeExitFn@V_lambda_65e157b3813ceacb586e0099db5fe09e_@@@details@wil@@QAE@XZ @ 0x101E9205 (--1-$ScopeExitFn@V_lambda_65e157b3813ceacb586e0099db5fe09e_@@@details@wil@@QAE@XZ.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall wistd::function<long __stdcall (unsigned long)>::operator=(_DWORD *this, int a2)
{
  int v3; // ebx

  v3 = this[16];
  this[16] = 0;
  if ( v3 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 12))(v3);
  return this;
}
