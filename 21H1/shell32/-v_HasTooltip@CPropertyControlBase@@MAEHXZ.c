/*
 * XREFs of ?v_HasTooltip@CPropertyControlBase@@MAEHXZ @ 0x69BE8C00
 * Callers:
 *     ?v_HasTooltip@CStaticPropertyControl@@EAEHXZ @ 0x69B2DBE0 (-v_HasTooltip@CStaticPropertyControl@@EAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPropertyControlBase::v_HasTooltip(CPropertyControlBase *this)
{
  int v1; // ebx
  int v3; // [esp-Ch] [ebp-44h]
  unsigned int v5; // [esp+14h] [ebp-24h] BYREF
  int v6; // [esp+18h] [ebp-20h]
  int v7; // [esp+1Ch] [ebp-1Ch]
  int v8; // [esp+20h] [ebp-18h]
  unsigned int v9; // [esp+24h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-10h]
  int v11; // [esp+2Ch] [ebp-Ch]
  int v12; // [esp+30h] [ebp-8h]

  v1 = 0;
  if ( *((_DWORD *)this + 15) )
  {
    v9 = 0;
    v3 = *((_DWORD *)this + 15);
    v10 = 0;
    v11 = 0;
    v12 = 0;
    (*(void (__thiscall **)(CPropertyControlBase *, int, _DWORD, unsigned int *))(*(_DWORD *)this + 88))(
      this,
      v3,
      0,
      &v9);
    v5 = v9;
    v6 = v10;
    v7 = v11;
    v8 = v12;
    if ( (*(int (__thiscall **)(CPropertyControlBase *, _DWORD, unsigned int *))(*(_DWORD *)this + 76))(
           this,
           *((_DWORD *)this + 15),
           &v5) >= 0
      && ((int)(v7 - v5) > (int)(v11 - v9) || v8 - v6 > v12 - v10) )
    {
      return 1;
    }
  }
  return v1;
}
