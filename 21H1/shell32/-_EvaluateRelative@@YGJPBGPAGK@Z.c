/*
 * XREFs of ?_EvaluateRelative@@YGJPBGPAGK@Z @ 0x698E061C
 * Callers:
 *     ?_EvaluateRelativeInPlace@@YGJPAGK@Z @ 0x698E05D0 (-_EvaluateRelativeInPlace@@YGJPAGK@Z.c)
 * Callees:
 *     ?_PathFindInSystem@@YGJPBGPAGI@Z @ 0x698E06AC (-_PathFindInSystem@@YGJPBGPAGI@Z.c)
 *     ??1CAppPathReader@@QAE@XZ @ 0x698FA8F4 (--1CAppPathReader@@QAE@XZ.c)
 *     ?PathToAppPath@CAppPathReader@@QAEHPAGK@Z @ 0x698FA993 (-PathToAppPath@CAppPathReader@@QAEHPAGK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_PathExeExists@@YGJPAG@Z @ 0x69960452 (-_PathExeExists@@YGJPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge _EvaluateRelative@<eax>(
        WCHAR *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned __int16 *v6; // esi
  _WORD *v7; // edx
  unsigned int v9; // ecx
  const unsigned __int16 *v10; // ecx
  int v11; // eax
  int v12; // esi
  unsigned __int16 *v14; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-30h]
  _DWORD v16[4]; // [esp+10h] [ebp-24h] BYREF
  _DWORD v17[5]; // [esp+20h] [ebp-14h] BYREF

  v6 = a2;
  v16[1] = -1;
  v16[3] = -1;
  v16[0] = 0;
  v16[2] = 0;
  v17[0] = 0;
  v17[4] = 0;
  v7 = a2 + 1;
  while ( *a2++ )
    ;
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v6, a2 - v7, a2 - v7, v17) >= 0
    && CAppPathReader::PathToAppPath((CAppPathReader *)v16, a1, v9) )
  {
    v11 = _PathExeExists(v14);
    goto LABEL_7;
  }
  if ( !SHWindowsPolicy(POLID_UsePathEnvVarForCommandTemplates) )
  {
    v11 = _PathFindInSystem(v10, v14, (unsigned int)v15);
LABEL_7:
    v12 = v11;
    goto LABEL_8;
  }
  v12 = StringCchCopyW(v6, (unsigned int)v14, v15);
  if ( v12 >= 0 )
    v12 = PathFindOnPathExW(a1, 0, 63) != 0 ? 0 : -2147221003;
LABEL_8:
  CAppPathReader::~CAppPathReader((CAppPathReader *)v16);
  return v12;
}
