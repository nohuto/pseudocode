/*
 * XREFs of ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004AE10
 * Callers:
 *     ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE800 (-QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE810 (-QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004AEF0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::QueryInterface(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10
  const GUID *v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // r11
  const GUID *v14; // rcx
  _QWORD *v15; // r11
  _QWORD *v16; // r11
  int v17; // eax

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return v3;
  }
  if ( InlineIsEqualGUID(v7, &GUID_dbcb3ef5_c950_4e55_8c56_108bf02e7b72) )
  {
    *v9 = v10;
LABEL_11:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    return v3;
  }
  if ( InlineIsEqualGUID(v8, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *v13 = v12;
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v11, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    *v15 = v10;
    v17 = 0;
  }
  else if ( InlineIsEqualGUID(v14, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *v16 = v10;
    v17 = 0;
  }
  else
  {
    v17 = -2147467262;
    v10 = 0LL;
  }
  v3 = v17;
  if ( v17 >= 0 )
    goto LABEL_11;
  return v3;
}
