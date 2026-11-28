/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXABUCachedUsageData@123@@Z @ 0x69982AEE
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ @ 0x6990E921 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E994 (-WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        volatile signed __int32 **a2)
{
  unsigned __int32 v2; // edi
  unsigned int v3; // ecx
  int v4; // ecx
  unsigned __int32 v5; // eax
  int v6; // eax
  unsigned int v7; // ecx
  int v8; // eax
  unsigned __int32 v9; // edi
  int v10; // edi
  unsigned int *v11; // esi
  unsigned int v12; // [esp+0h] [ebp-5Ch]
  unsigned int v13; // [esp+4h] [ebp-58h]
  const char *v14; // [esp+8h] [ebp-54h]
  _DWORD v15[16]; // [esp+10h] [ebp-4Ch] BYREF
  char v16; // [esp+50h] [ebp-Ch] BYREF

  v2 = _InterlockedAnd(a2[1], 0xFFC0401E);
  v3 = (v2 >> 1) & 0xF;
  if ( v3 )
    v3 &= ~_InterlockedOr(a2[1] + 1, v3);
  v15[0] = 2;
  v15[1] = v3 & 1;
  v15[2] = 6;
  v15[3] = ((unsigned __int8)v3 >> 1) & 1;
  v15[4] = 3;
  v15[5] = ((unsigned __int8)v3 >> 2) & 1;
  v15[6] = 7;
  v15[7] = v3 >= 8;
  if ( (v2 & 0x4000) != 0 )
  {
    v4 = 0;
    v5 = v2 >> 5;
  }
  else
  {
    v5 = v2 >> 5;
    v4 = (v2 >> 5) & 0x1FF;
  }
  v15[8] = 0;
  v15[9] = v4;
  if ( (v2 & 0x4000) != 0 )
    v6 = v5 & 0x1FF;
  else
    v6 = 0;
  v15[10] = 4;
  v15[11] = v6;
  v7 = v2 & 0x400000;
  if ( (v2 & 0x400000) != 0 )
  {
    v8 = 0;
    v9 = v2 >> 15;
  }
  else
  {
    v9 = v2 >> 15;
    v8 = v9 & 0x7F;
  }
  v15[12] = 1;
  v15[13] = v8;
  if ( v7 )
    v10 = v9 & 0x7F;
  else
    v10 = 0;
  v15[14] = 5;
  v11 = v15;
  v15[15] = v10;
  do
  {
    if ( v11[1] )
      wil::details::WilApi_RecordFeatureUsage(*v11, (wil::details *)*a2, (wil::details *)v11[1], v7, v12, v13, v14);
    v11 += 2;
  }
  while ( v11 != (unsigned int *)&v16 );
}
