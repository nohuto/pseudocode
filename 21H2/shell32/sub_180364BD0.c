/*
 * XREFs of sub_180364BD0 @ 0x180364BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180364BD0(__int64 a1, char *a2)
{
  int Instance_0; // ebx
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-19h] BYREF
  char v9; // [rsp+50h] [rbp-9h]
  int v10; // [rsp+54h] [rbp-5h]
  int v11; // [rsp+58h] [rbp-1h]
  int v12; // [rsp+5Ch] [rbp+3h]
  __int64 v13; // [rsp+60h] [rbp+7h]
  int v14; // [rsp+68h] [rbp+Fh]
  __int64 v15; // [rsp+70h] [rbp+17h]
  int v16; // [rsp+78h] [rbp+1Fh]
  char v17; // [rsp+7Ch] [rbp+23h]
  __int64 v18; // [rsp+80h] [rbp+27h]
  int v19; // [rsp+88h] [rbp+2Fh]

  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  sub_180034C18((__int64 *)(a1 + 120));
  Instance_0 = sub_1800358A8(a2, (_QWORD *)(a1 + 112));
  if ( Instance_0 >= 0 )
  {
    Instance_0 = SHCoCreateInstance_0(
                   0LL,
                   &stru_180678358,
                   (IUnknown *)((a1 + 8) & -(__int64)(a1 != 72)),
                   &iid,
                   (void **)(a1 + 128));
    if ( Instance_0 >= 0 )
    {
      v5 = *(_QWORD *)(a1 + 128);
      v8[1] = 0LL;
      v12 = 0;
      v13 = 0LL;
      v15 = 0LL;
      v16 = 0;
      v18 = 0LL;
      v19 = 0;
      v8[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PublishedItems\\Namespace";
      v10 = 1;
      v14 = 1;
      v9 = 117;
      v11 = 4;
      v17 = 0;
      Instance_0 = SHWeakQueryInterface((a1 + 8) & -(__int64)(a1 != 72), v5, &unk_180617D20, v7);
      if ( Instance_0 >= 0 )
      {
        Instance_0 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v7[0] + 24LL))(v7[0], v8);
        SHWeakReleaseInterface((a1 + 8) & -(__int64)(a1 != 72), v7);
      }
    }
  }
  return (unsigned int)Instance_0;
}
