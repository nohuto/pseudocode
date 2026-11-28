/*
 * XREFs of sub_18049C3B8 @ 0x18049C3B8
 * Callers:
 *     sub_18033E150 @ 0x18033E150 (sub_18033E150.c)
 *     sub_1803CEB60 @ 0x1803CEB60 (sub_1803CEB60.c)
 *     sub_18049BF48 @ 0x18049BF48 (sub_18049BF48.c)
 *     sub_18049C4F0 @ 0x18049C4F0 (sub_18049C4F0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049C3B8(
        int (__fastcall ***a1)(_QWORD, void *, __int64 *),
        int *a2,
        _WORD *a3,
        unsigned int a4)
{
  __int64 v4; // rbp
  unsigned int v7; // esi
  int FeatureStateFromDescriptorW; // eax
  bool v9; // zf
  int v10; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF
  int v14; // [rsp+30h] [rbp-38h] BYREF

  v4 = a4;
  if ( a3 )
    *a3 = 0;
  if ( a2 )
    *a2 = 0;
  v7 = 0;
  if ( (**a1)(a1, &unk_1806282E8, &v13) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 48LL))(v13, &v14) >= 0 && (v14 & 0x1000) != 0 )
    {
      v7 = 1;
      if ( (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v13 + 32LL))(v13, 2684354566LL, &hMem) >= 0 )
      {
        if ( a2 )
        {
          FeatureStateFromDescriptorW = MsiQueryFeatureStateFromDescriptorW((char *)hMem + 268);
          if ( FeatureStateFromDescriptorW < 0 || (v9 = FeatureStateFromDescriptorW == 2, v10 = 1, v9) )
            v10 = 0;
          *a2 = v10;
        }
        if ( a3 )
          sub_180092E30(a3, v4, (__int64)hMem + 268);
        LocalFree(hMem);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v7;
}
