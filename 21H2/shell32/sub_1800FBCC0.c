/*
 * XREFs of sub_1800FBCC0 @ 0x1800FBCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800FC050 @ 0x1800FC050 (sub_1800FC050.c)
 *     sub_1800FC2E4 @ 0x1800FC2E4 (sub_1800FC2E4.c)
 *     sub_1800FC3AC @ 0x1800FC3AC (sub_1800FC3AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FBCC0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  void *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v10; // rdi
  _BYTE v11[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BDB0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  v3 = -2147467259;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 224) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    v3 = sub_1800FC3AC((PVOID)(v6 + 56));
    if ( v3 >= 0 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint();
      v3 = sub_1800FC050((PVOID)(v7 + 56));
      if ( v3 < 0 )
      {
        v10 = Global_WindowsStorage_Untyped_MountPoint();
        v4 = *(void **)(v10 + 224);
        if ( v4 )
        {
          sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1800FC510, 0LL);
          *(_QWORD *)(v10 + 224) = 0LL;
        }
      }
      else
      {
        v8 = Global_WindowsStorage_Untyped_MountPoint();
        sub_1800FC2E4((PVOID)(v8 + 56));
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1108) = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1112) = 0;
      }
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)v4, &stru_18064A570, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return (unsigned int)v3;
}
