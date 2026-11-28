/*
 * XREFs of _lambda_15160f10c95645d1029777195f13cf83_::operator() @ 0x1025A5D1
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___ @ 0x1025A3D3 (ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __thiscall lambda_15160f10c95645d1029777195f13cf83_::operator()(int this, int a2, int a3, int a4)
{
  const unsigned __int16 **v5; // ebx
  int v6; // edi
  int v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-60h]
  unsigned __int16 **v11; // [esp+4h] [ebp-5Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-5Ch]
  const unsigned __int16 *v14; // [esp+1Ch] [ebp-44h] BYREF
  HSTRING_HEADER v15; // [esp+20h] [ebp-40h] BYREF
  HSTRING_HEADER v16; // [esp+38h] [ebp-28h] BYREF
  int v17; // [esp+5Ch] [ebp-4h]

  v5 = *(const unsigned __int16 ***)(this + 12);
  if ( !v5 )
    v5 = &v14;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (PCWSTR *)(this + 4), v14, v9, v11);
  v17 = 0;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (PCWSTR *)this, v14, v10, v12);
  LOBYTE(v17) = 1;
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, int, _DWORD, _DWORD, int, const unsigned __int16 **))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           *(_DWORD *)(v7 + 20),
           a3,
           *(_DWORD *)(v6 + 20),
           *(_DWORD *)(this + 8),
           a4,
           v5);
}
