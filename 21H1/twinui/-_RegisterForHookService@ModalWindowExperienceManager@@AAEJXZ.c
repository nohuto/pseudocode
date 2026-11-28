/*
 * XREFs of ?_RegisterForHookService@ModalWindowExperienceManager@@AAEJXZ @ 0x102D32DE
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__thiscall ModalWindowExperienceManager::_RegisterForHookService(ModalWindowExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // edi
  int v3; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, int *, int, char *, int *); // ecx
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-3Ch]
  const char *v9; // [esp+4h] [ebp-38h]
  int v10; // [esp+8h] [ebp-34h]
  void (__stdcall *v11)(LPCRITICAL_SECTION); // [esp+18h] [ebp-24h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [esp+1Ch] [ebp-20h] BYREF
  void (__stdcall *v13)(LPCRITICAL_SECTION); // [esp+20h] [ebp-1Ch] BYREF
  _RTL_CRITICAL_SECTION *v14; // [esp+24h] [ebp-18h] BYREF
  int v15; // [esp+28h] [ebp-14h]
  int v16[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v17; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 184);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  v17 = 0;
  v15 = 0;
  v3 = *((_DWORD *)this + 38);
  v17 = -1;
  v16[0] = v3;
  if ( v2 )
  {
    v14 = v2;
    v13 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
  }
  if ( !v16[0] )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, int *, int, char *, int *))(**((_DWORD **)this + 45) + 12);
    v5 = (void *)v4(v4, *((_DWORD *)this + 45), &dword_100888B8, 1, (char *)this + 92, v16);
    v6 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1443,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v5,
        v8,
        v9,
        v10);
      return v6;
    }
    EnterCriticalSection(v2);
    v17 = 1;
    if ( *((_DWORD *)this + 38) )
      LOBYTE(v15) = 1;
    else
      *((_DWORD *)this + 38) = v16[0];
    v17 = -1;
    if ( v2 )
    {
      v12 = v2;
      v11 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
    }
    if ( (_BYTE)v15 )
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 45) + 16))(
        *(_DWORD *)(**((_DWORD **)this + 45) + 16),
        *((_DWORD *)this + 45),
        v16[0]);
  }
  return 0;
}
