/*
 * XREFs of sub_1800AAC74 @ 0x1800AAC74
 * Callers:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 * Callees:
 *     sub_1800AB29C @ 0x1800AB29C (sub_1800AB29C.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_1800AD4F0 @ 0x1800AD4F0 (sub_1800AD4F0.c)
 *     sub_1800B0A38 @ 0x1800B0A38 (sub_1800B0A38.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180119DE0 @ 0x180119DE0 (sub_180119DE0.c)
 *     sub_180202EE8 @ 0x180202EE8 (sub_180202EE8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800AAC74(__int64 a1)
{
  int v2; // r14d
  __int64 v3; // rsi
  __int64 v4; // r15
  HSTRING v5; // rbx
  int Win32SubsystemHost; // eax
  __int64 v7; // rax
  IUnknown *v8; // rbp
  unsigned int v9; // esi
  char v11[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  HSTRING string; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  if ( (v2 & 0x8000000) != 0 )
    v3 = *(_QWORD *)(a1 + 56);
  else
    v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 72);
  v11[0] = 1;
  v5 = 0LL;
  string = 0LL;
  if ( (unsigned __int8)sub_180119DE0() )
    Win32SubsystemHost = QueryWin32SubsystemHost();
  else
    Win32SubsystemHost = 0;
  if ( Win32SubsystemHost != 1 )
  {
LABEL_6:
    v7 = sub_180114470(272LL, &unk_180704D38);
    v12 = v7;
    if ( v7 )
      v8 = (IUnknown *)sub_1800B0A38(v7, v3, 0LL);
    else
      v8 = 0LL;
    if ( v8 )
    {
      sub_1800AB404(v8);
      v9 = sub_1800AB29C(v8, a1);
      sub_1800AD4F0(v8);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = 8LL;
      v9 = 14;
    }
    goto LABEL_10;
  }
  sub_180202EE8(a1, v11, &string);
  v5 = string;
  if ( v11[0] )
  {
    if ( string )
    {
      *(_DWORD *)(a1 + 4) |= 1u;
      *(_QWORD *)(a1 + 72) = WindowsGetStringRawBuffer(v5, 0LL);
    }
    goto LABEL_6;
  }
  v9 = *(_DWORD *)(a1 + 56);
LABEL_10:
  *(_QWORD *)(a1 + 72) = v4;
  *(_DWORD *)(a1 + 4) = v2;
  if ( v5 )
    WindowsDeleteString(v5);
  return v9;
}
