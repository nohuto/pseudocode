/*
 * XREFs of ?IsPayloadPresent@CJsonSerializerHelper@@QAEJPA_N@Z @ 0x102A6836
 * Callers:
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ @ 0x10292A24 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CJsonSerializerHelper::IsPayloadPresent(CJsonSerializerHelper *this, bool *a2)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-14h] BYREF
  int v11[3]; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v11[0] = 0;
  *a2 = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  v3 = (void *)(***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this)(
                 ***(_DWORD ***)this,
                 *(_DWORD *)this,
                 &_GUID_d44662bc_dce3_59a8_9272_4b210f33908b,
                 v11);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11[0] + 28))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 28),
                   v11[0],
                   &v10);
    v4 = v5;
    if ( (int)v5 >= 0 )
    {
      v4 = 0;
      *a2 = v10 != 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        48,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
        v5,
        v7,
        v8,
        v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      46,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v3,
      v7,
      v8,
      v9);
  }
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  return v4;
}
