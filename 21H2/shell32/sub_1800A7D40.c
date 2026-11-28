/*
 * XREFs of sub_1800A7D40 @ 0x1800A7D40
 * Callers:
 *     sub_1800D0220 @ 0x1800D0220 (sub_1800D0220.c)
 *     sub_18010E3F0 @ 0x18010E3F0 (sub_18010E3F0.c)
 * Callees:
 *     sub_18006ADD8 @ 0x18006ADD8 (sub_18006ADD8.c)
 *     sub_1800B81E8 @ 0x1800B81E8 (sub_1800B81E8.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall sub_1800A7D40(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  signed int result; // eax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdi
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_IFrameManager.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_IFrameManager.Data4;
  if ( !v7 )
    return QISearch((void *)(a1 - 48), &stru_1805C34F0, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_IFrameManager.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_IFrameManager.Data4;
  if ( !v8 )
    return QISearch((void *)(a1 - 48), &stru_1805C34F0, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - 0x4CA8C09CA46E5C25LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4CA8C09CA46E5C25LL )
    v9 = *(_QWORD *)a2->Data4 - 0x2555867FCF49539ALL;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a2->Data1 - 0x448D7B68A3B24A0ALL;
    if ( *(_QWORD *)&a2->Data1 == 0x448D7B68A3B24A0ALL )
      v10 = *(_QWORD *)a2->Data4 + 0x2EC563FAFF388667LL;
    if ( !v10 )
      return sub_1800B81E8(a1 - 48);
    v11 = *(_QWORD *)&a2->Data1 - 0x47515323A4803EE4LL;
    if ( *(_QWORD *)&a2->Data1 == 0x47515323A4803EE4LL )
      v11 = *(_QWORD *)a2->Data4 - 0x398A98B7B21B51B8LL;
    if ( v11 )
      return IUnknown_QueryService(*(IUnknown **)(a1 - 40), a2, a3, a4);
    else
      return sub_1800B81E8(a1 - 48);
  }
  else
  {
    if ( *(_QWORD *)(a1 + 224) )
      return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 224))(*(_QWORD *)(a1 + 224), a3, a4);
    result = PSCreateMemoryPropertyStore(&stru_180620988, &ppv);
    if ( result >= 0 )
    {
      v13 = sub_1800B8AC0(0x28uLL);
      v15 = v13 ? sub_18006ADD8(v13, v14, a1 - 48, (__int64)ppv) : 0LL;
      *(_QWORD *)(a1 + 224) = v15;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      result = v15 == 0 ? 0x8007000E : 0;
      if ( v15 )
        return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 224))(*(_QWORD *)(a1 + 224), a3, a4);
    }
  }
  return result;
}
