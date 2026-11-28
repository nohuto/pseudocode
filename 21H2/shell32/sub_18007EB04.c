/*
 * XREFs of sub_18007EB04 @ 0x18007EB04
 * Callers:
 *     sub_18007E8E0 @ 0x18007E8E0 (sub_18007E8E0.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18007EB04(__int64 a1, int **a2, __int64 *a3)
{
  HRESULT result; // eax
  signed int v6; // ebx
  int v7; // ebp
  int v8; // edi
  int v9; // esi
  int i; // ebp
  __int64 v11; // rdi
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v13[16]; // [rsp+28h] [rbp-40h] BYREF

  result = IUnknown_QueryService(*(IUnknown **)(a1 + 136), &stru_18061E3C8, &stru_18061E3D8, &ppvOut);
  if ( result >= 0 )
  {
    v6 = 0;
    if ( *a2 )
      v7 = **a2;
    else
      v7 = 0;
    v8 = 0;
    do
    {
      if ( v8 >= v7 )
        break;
      v6 = -2147467259;
      if ( (unsigned int)sub_18005EAE0((__int64)*a2, 0, v13) )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v13);
        if ( v6 >= 0 )
          v6 = (unsigned int)sub_18004C7D0(*a2, 0) == 0 ? 0x80004005 : 0;
      }
      ++v8;
    }
    while ( v6 >= 0 );
    if ( *a3 )
      v9 = *(_DWORD *)*a3;
    else
      v9 = 0;
    for ( i = 0; v6 >= 0 && i < v9; ++i )
    {
      v11 = sub_180047A80(*a3, 0);
      v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
