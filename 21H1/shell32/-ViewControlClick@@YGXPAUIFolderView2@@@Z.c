/*
 * XREFs of ?ViewControlClick@@YGXPAUIFolderView2@@@Z @ 0x69BADE82
 * Callers:
 *     ?_OnToggleView@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EE40 (-_OnToggleView@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_ViewControlClick@ViewControl@@AAEJXZ @ 0x69BAFA01 (-_ViewControlClick@ViewControl@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_SetViewSQMInfo@@YGXPAUIUnknown@@K@Z @ 0x69C0D953 (-IUnknown_SetViewSQMInfo@@YGXPAUIUnknown@@K@Z.c)
 */

void __thiscall ViewControlClick(void *this)
{
  struct IUnknown *v2; // [esp+0h] [ebp-14h]
  unsigned int v3; // [esp+4h] [ebp-10h]
  int v4; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v5; // [esp+Ch] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int *))(*(_DWORD *)this + 144))(
         *(_DWORD *)(*(_DWORD *)this + 144),
         this,
         &v5,
         &v4) >= 0 )
  {
    switch ( v5 )
    {
      case 1u:
      case 2u:
      case 5u:
      case 7u:
        v5 = 3;
        goto LABEL_8;
      case 4u:
        v5 = 6;
        v4 = 48;
        break;
      case 6u:
        v5 = 8;
        v4 = 32;
        break;
      case 8u:
        v5 = 5;
        v4 = 96;
        break;
      default:
        v5 = 4;
LABEL_8:
        v4 = 16;
        break;
    }
    IUnknown_SetViewSQMInfo(v2, v3);
    (*(void (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)this + 140))(
      *(_DWORD *)(*(_DWORD *)this + 140),
      this,
      v5,
      v4);
  }
}
