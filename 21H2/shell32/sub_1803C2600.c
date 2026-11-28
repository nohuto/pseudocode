/*
 * XREFs of sub_1803C2600 @ 0x1803C2600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C4E50 @ 0x1803C4E50 (sub_1803C4E50.c)
 */

__int64 __fastcall sub_1803C2600(__int64 a1, int *a2, __int64 a3, __int64 a4, _QWORD *a5, _QWORD *a6)
{
  HRESULT Instance; // ebx
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  _QWORD *v14; // rsi
  __int64 v16; // [rsp+30h] [rbp-58h] BYREF

  *a6 = 0LL;
  Instance = sub_1803C4E50();
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
    Instance = -2147467259;
    v11 = sub_180040E20(*(_QWORD *)(a1 + 56), *a2);
    v12 = (_QWORD *)v11;
    if ( v11 && (*(_BYTE *)(v11 + 16) & 1) != 0 && *(_DWORD *)(v11 + 64) == a2[1] )
    {
      v13 = *a5 - 0x490491EAC412BF5BLL;
      if ( *a5 == 0x490491EAC412BF5BLL )
        v13 = a5[1] - 0xBBFFB0455854AB3LL;
      if ( v13 )
      {
        v14 = (_QWORD *)(v11 + 24);
        if ( *(_QWORD *)(v11 + 24)
          || (Instance = PSCreateMemoryPropertyStore(&stru_18061F1D8, (void **)(v11 + 24)), Instance >= 0) )
        {
          Instance = (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*v14)(*v14, &stru_180618108, &v16);
          if ( Instance >= 0 )
          {
            Instance = CCachedShellItem_CreateInstance(a3, *v12, v16, a4, a5, a6);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
      }
      else
      {
        Instance = (***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))v11)(*(_QWORD *)v11, a5, a6);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  }
  return (unsigned int)Instance;
}
