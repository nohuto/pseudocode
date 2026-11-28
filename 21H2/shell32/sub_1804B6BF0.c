/*
 * XREFs of sub_1804B6BF0 @ 0x1804B6BF0
 * Callers:
 *     sub_1804B5080 @ 0x1804B5080 (sub_1804B5080.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 *     sub_180363148 @ 0x180363148 (sub_180363148.c)
 */

HRESULT __fastcall sub_1804B6BF0(__int64 a1, int **a2, char a3)
{
  HRESULT result; // eax
  int v6; // ebx
  int v7; // ebx
  __int64 v8; // rdi
  BOOL v9; // r14d
  __int64 v10; // rsi
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF

  result = SHGetKnownFolderItem_0(&stru_18061D4B0, KF_FLAG_NO_ALIAS|KF_FLAG_DONT_VERIFY, 0LL, &riid, &ppv);
  if ( result >= 0 )
  {
    if ( *a2 )
      v6 = **a2;
    else
      v6 = 0;
    v7 = v6 - 1;
    if ( v7 >= 0 )
    {
      v8 = v7;
      do
      {
        v9 = 1;
        v10 = sub_180049680(*a2, v8);
        if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, &riid, &v11) < 0 )
          goto LABEL_16;
        if ( (unsigned int)sub_180228448(v11) )
        {
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v12) >= 0 )
          {
            v9 = !sub_180363148(v12, (__int64)ppv);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        else
        {
          v9 = 0;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( v9 || a3 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 56LL))(v10, &v14) >= 0 && !v14 )
        {
LABEL_16:
          sub_180047A80((__int64)*a2, v7);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        --v8;
        --v7;
      }
      while ( v7 >= 0 );
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
