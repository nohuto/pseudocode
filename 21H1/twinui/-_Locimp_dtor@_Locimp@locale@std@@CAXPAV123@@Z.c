/*
 * XREFs of ?_Locimp_dtor@_Locimp@locale@std@@CAXPAV123@@Z @ 0x101271E5
 * Callers:
 *     ??1_Locimp@locale@std@@MAE@XZ @ 0x1012707A (--1_Locimp@locale@std@@MAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0_Lockit@std@@QAE@H@Z @ 0x10126F5B (--0_Lockit@std@@QAE@H@Z.c)
 *     ??1_Lockit@std@@QAE@XZ @ 0x10126FB7 (--1_Lockit@std@@QAE@XZ.c)
 */

void __cdecl std::locale::_Locimp::_Locimp_dtor(struct std::locale::_Locimp *a1)
{
  int v1; // edi
  void (__thiscall ***v2)(_DWORD, int); // eax
  void (__thiscall ***v3)(_DWORD, int); // eax
  char v4[4]; // [esp+10h] [ebp-14h] BYREF
  void (__thiscall ***v5)(_DWORD, int); // [esp+14h] [ebp-10h]
  int v6; // [esp+20h] [ebp-4h]

  std::_Lockit::_Lockit((std::_Lockit *)v4, 0);
  v6 = 0;
  v1 = *((_DWORD *)a1 + 3);
  while ( v1 )
  {
    --v1;
    v2 = *(void (__thiscall ****)(_DWORD, int))(*((_DWORD *)a1 + 2) + 4 * v1);
    v5 = v2;
    if ( v2 )
    {
      v3 = (void (__thiscall ***)(_DWORD, int))((int (__thiscall *)(void (__thiscall ***)(_DWORD, int)))(*v2)[2])(v5);
      v5 = v3;
      if ( v3 )
        (**v3)(v5, 1);
    }
  }
  _free(*((void **)a1 + 2));
  std::_Lockit::~_Lockit((std::_Lockit *)v4);
}
