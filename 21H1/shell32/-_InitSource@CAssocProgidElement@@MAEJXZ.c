/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MAEJXZ @ 0x69927CC0
 * Callers:
 *     ?SetKeyInternal@CAssocShellElement@@AAEJPBG@Z @ 0x69927C17 (-SetKeyInternal@CAssocShellElement@@AAEJPBG@Z.c)
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?GetProcessElevationStates@@YGJPAW4LuaElevationStates@@@Z @ 0x69927D33 (-GetProcessElevationStates@@YGJPAW4LuaElevationStates@@@Z.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IAE_NPBG@Z @ 0x69A711C4 (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IAE_NPBG@Z.c)
 */

int __thiscall CAssocProgidElement::_InitSource(const unsigned __int16 **this)
{
  CAssocProgidElement *v1; // esi
  char v2; // bl
  const unsigned __int16 *v3; // edx
  enum LuaElevationStates *v5; // [esp+0h] [ebp-10h]
  char v6; // [esp+8h] [ebp-8h]
  char v7; // [esp+Fh] [ebp-1h]

  v1 = (CAssocProgidElement *)this;
  v2 = 0;
  v3 = this[6];
  if ( v3 && *v3 == 46 )
  {
    LOBYTE(this) = 1;
    v7 = 1;
  }
  else
  {
    LOBYTE(this) = 0;
    v7 = 0;
  }
  if ( *(_DWORD *)&NtCurrentTeb()->StaticUnicodeBuffer[260]
    && !NtCurrentPeb()->TlsExpansionBitmapBits[1]
    && (!(_BYTE)this || CAssocProgidElement::_IsOnLocalMachineOnlyList((CAssocProgidElement *)this, v3)) )
  {
    goto LABEL_15;
  }
  if ( GetProcessElevationStates(v5) < 0 || (v6 & 0x10) == 0 )
  {
LABEL_7:
    if ( !v2 )
      goto LABEL_8;
    goto LABEL_15;
  }
  if ( (v6 & 4) == 0 )
  {
    if ( (v6 & 8) != 0 )
    {
      InitOnceExecuteOnce(&stru_69D44D2C, lambda_e6e4f0b47c1c6491a5c4a388b11de09f_::_lambda_invoker_stdcall_, 0, 0);
      v2 = byte_69D43BDC;
    }
    goto LABEL_7;
  }
LABEL_15:
  *((_DWORD *)v1 + 40) |= 0x8000u;
LABEL_8:
  if ( v7 )
    return CAssocProgidElement::_MapExtensionToUserDefault(v1);
  else
    return CAssocProgidElement::_InitProgid(v1, *((const unsigned __int16 **)v1 + 6), 1);
}
