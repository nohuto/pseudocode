/*
 * XREFs of ?_GetAppDelegate@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z @ 0x69A70186
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryObject@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z @ 0x69A6F180 (-QueryObject@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CAssocShellVerbElement::_GetAppDelegate(CAssocShellVerbElement *this, const struct _GUID *a2, void **a3)
{
  const unsigned __int16 *v3; // edi
  int String; // esi
  void *v5; // eax
  const struct _GUID *v7; // [esp+0h] [ebp-28h]
  void **v8; // [esp+4h] [ebp-24h]
  LPVOID pv; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v3 = (const unsigned __int16 *)((char *)this + 16);
  *a3 = 0;
  if ( *((_DWORD *)this + 4) )
    return (***(int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))v3)(
             ***(_DWORD ***)v3,
             *(_DWORD *)v3,
             a2,
             a3);
  pv = 0;
  v10 = 0;
  String = CAssocShellVerbElement::QueryString((int)this + 4, 34013210, 0, (unsigned __int16 **)&pv);
  if ( String >= 0 )
    String = AssocElemCreateForClass(
               (const unsigned __int16 *)pv,
               (int)&CLSID_AssocApplicationElement,
               &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               v3,
               v7,
               v8);
  v10 = 1;
  v5 = pv;
  pv = 0;
  CoTaskMemFree(v5);
  v10 = -1;
  if ( String >= 0 )
    return (***(int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))v3)(
             ***(_DWORD ***)v3,
             *(_DWORD *)v3,
             a2,
             a3);
  return String;
}
