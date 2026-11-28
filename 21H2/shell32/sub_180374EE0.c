/*
 * XREFs of sub_180374EE0 @ 0x180374EE0
 * Callers:
 *     sub_18036A1B0 @ 0x18036A1B0 (sub_18036A1B0.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     sub_1800FE4B8 @ 0x1800FE4B8 (sub_1800FE4B8.c)
 */

__int64 __fastcall sub_180374EE0(LPCWSTR lpString2)
{
  unsigned int v2; // edi
  _RTL_RUN_ONCE *v3; // rax
  volatile signed __int32 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = 0;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  sub_18005844C(v3 + 7);
  v4 = (volatile signed __int32 *)sub_1800FE4B8(lpString2);
  if ( v4 )
  {
    v2 = 1;
    sub_1800FD72C(v4);
  }
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  return v2;
}
