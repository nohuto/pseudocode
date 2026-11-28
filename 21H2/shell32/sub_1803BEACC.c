/*
 * XREFs of sub_1803BEACC @ 0x1803BEACC
 * Callers:
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180375614 @ 0x180375614 (sub_180375614.c)
 */

__int64 __fastcall sub_1803BEACC(const WCHAR *a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  if ( a1 && !StrCmpNW_0(a1, L"\\\\?\\Volume", 10) )
  {
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    sub_18005844C(v6 + 7);
    sub_180375614((__int64)a1, &v10);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    v2 = v10;
  }
  result = 2147500037LL;
  if ( v2 )
  {
    *a2 = v2;
    return 0LL;
  }
  return result;
}
