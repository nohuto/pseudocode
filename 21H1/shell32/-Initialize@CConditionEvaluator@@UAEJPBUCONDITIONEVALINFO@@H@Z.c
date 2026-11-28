/*
 * XREFs of ?Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x69A5E730
 * Callers:
 *     ?Initialize@CGrepConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x69A5E920 (-Initialize@CGrepConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z.c)
 *     ?DoesItemMatchCondition_NoShell32@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A80F89 (-DoesItemMatchCondition_NoShell32@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetSystemDiacriticSensitivity@@YGHXZ @ 0x69A5DFB7 (-GetSystemDiacriticSensitivity@@YGHXZ.c)
 *     _GetEvalStateEx@12 @ 0x69A64951 (_GetEvalStateEx@12.c)
 */

HRESULT __thiscall CConditionEvaluator::Initialize(
        CConditionEvaluator *this,
        const struct CONDITIONEVALINFO *a2,
        int a3)
{
  int v4; // ecx
  HRESULT result; // eax
  void *v6; // ecx
  int v7; // esi
  int v8; // eax
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = *((_DWORD *)a2 + 1);
  if ( v4 )
  {
    if ( *((_DWORD *)a2 + 9) )
    {
      IUnknown_Set((IUnknown **)this + 2, *((IUnknown **)a2 + 1));
    }
    else
    {
      result = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v4 + 56))(
                 *(_DWORD *)(*(_DWORD *)v4 + 56),
                 v4,
                 (char *)this + 8);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set((IUnknown **)this + 1, *(IUnknown **)a2);
  IUnknown_Set((IUnknown **)this + 5, *((IUnknown **)a2 + 4));
  IUnknown_Set((IUnknown **)this + 6, *((IUnknown **)a2 + 5));
  v6 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 3);
  if ( GetEvalStateEx(v6, (int)&v9) < 0 || (v7 = 1, v9 != 1) )
    v7 = 0;
  v8 = GetSystemDiacriticSensitivity() != 0 ? 134414337 : 134414339;
  if ( v7 )
    v8 &= ~0x8000000u;
  *((_DWORD *)this + 12) = v8;
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 13, 8)
    || !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 14, 4) )
  {
    return -2147024882;
  }
  result = 0;
  if ( a3 )
    return PSCreatePropertyChangeArray(0, 0, 0, 0, &_GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)this + 7);
  return result;
}
