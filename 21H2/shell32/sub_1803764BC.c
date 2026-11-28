/*
 * XREFs of sub_1803764BC @ 0x1803764BC
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800FC8C0 @ 0x1800FC8C0 (sub_1800FC8C0.c)
 *     sub_1803BF028 @ 0x1803BF028 (sub_1803BF028.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800FE1DC @ 0x1800FE1DC (sub_1800FE1DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803764BC(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  int v5; // esi
  int i; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  WCHAR String2[56]; // [rsp+20h] [rbp-88h] BYREF

  v2 = 0LL;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1108) && (unsigned int)sub_1800FE1DC(a1, String2) )
  {
    v4 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 224);
    v5 = v4 ? *v4 : 0;
    for ( i = 0; i < v5; ++i )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
      v8 = sub_180049680(*(int **)(v7 + 224), i);
      v2 = v8;
      if ( v8 )
      {
        if ( !lstrcmpiW(*(LPCWSTR *)(v8 + 8), String2) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 184));
          return v2;
        }
        v2 = 0LL;
      }
    }
  }
  return v2;
}
