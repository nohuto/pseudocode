/*
 * XREFs of ?Refresh@CAutoDestItemsList@@QAEJXZ @ 0x69C7416A
 * Callers:
 *     ??0CCopyMoveToEnumeration@@QAE@_N@Z @ 0x69C7285B (--0CCopyMoveToEnumeration@@QAE@_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Refresh@CAutoDestItemsList@@QAEJABV?$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wistd@@@Z @ 0x69C7408D (-Refresh@CAutoDestItemsList@@QAEJABV-$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wist.c)
 */

HRESULT __thiscall CAutoDestItemsList::Refresh(CAutoDestItemsList *this)
{
  HRESULT v1; // ebx
  _BYTE v3[8]; // [esp+10h] [ebp-54h] BYREF
  _DWORD v4[14]; // [esp+18h] [ebp-4Ch] BYREF
  _DWORD *v5; // [esp+50h] [ebp-14h]
  int v6; // [esp+60h] [ebp-4h]

  v4[0] = &wistd::__function::__func<_lambda_42ac41de1b377049d1be22767193dd8d_,long __stdcall (IShellItem2 *,enum DESTLISTTYPE,bool *)>::`vftable';
  v4[1] = this;
  v5 = v4;
  v6 = 0;
  v1 = CAutoDestItemsList::Refresh((int *)this, (int)v3);
  v6 = 1;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD *))(*v5 + 12))(v5);
  return v1;
}
