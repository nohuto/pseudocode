/*
 * XREFs of ?SHFindConnectedUserBySid@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180585DEC
 * Callers:
 *     ?GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z @ 0x180585B14 (-GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x18011542B (LocalFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHFindConnectedUserBySid(const unsigned __int16 *a1, struct _GUID *a2, void **a3)
{
  HRESULT v4; // ebx
  __int64 v5; // rbx
  DWORD LengthSid; // eax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  PSID Sid; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  ppv = a2;
  *a3 = 0LL;
  if ( ConvertStringSidToSidW(a1, &Sid) )
  {
    v4 = CoCreateInstance(
           &GUID_40afa0b6_3b2f_4654_8c3f_161de85cf80e,
           0LL,
           1u,
           &GUID_9ec044bc_b01d_4c18_8634_59bd3ff5dcc1,
           &ppv);
    if ( v4 >= 0 )
    {
      v5 = *(_QWORD *)ppv;
      LengthSid = GetLengthSid(Sid);
      v4 = (*(__int64 (__fastcall **)(LPVOID, PSID, _QWORD, __int64 *))(v5 + 56))(ppv, Sid, LengthSid, &v10);
      if ( v4 >= 0 )
      {
        v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v10)(
               v10,
               &GUID_9d5f2149_de8c_45f2_b313_6587a04f771d,
               a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    LocalFree_0(Sid);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
