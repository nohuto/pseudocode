/*
 * XREFs of sub_1800FCB40 @ 0x1800FCB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800FC530 @ 0x1800FC530 (sub_1800FC530.c)
 *     sub_1800FCC38 @ 0x1800FCC38 (sub_1800FCC38.c)
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 *     sub_1800FE568 @ 0x1800FE568 (sub_1800FE568.c)
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FE6CC (SHELL32_CloseAutoplayPrompt_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180477B7C @ 0x180477B7C (sub_180477B7C.c)
 *     sub_180477D18 @ 0x180477D18 (sub_180477D18.c)
 *     sub_180477F7C @ 0x180477F7C (sub_180477F7C.c)
 *     sub_180478064 @ 0x180478064 (sub_180478064.c)
 *     sub_180478238 @ 0x180478238 (sub_180478238.c)
 *     sub_180478464 @ 0x180478464 (sub_180478464.c)
 */

__int64 __fastcall sub_1800FCB40(WCHAR *a1, __int64 a2, __int64 a3)
{
  int *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE v11[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064B270, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  v4 = (int *)(a1 + 2);
  sub_1800FCC38(a1 + 2);
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  v7 = 0LL;
  if ( *(_DWORD *)(v6 + 1108) && *v4 )
  {
    if ( (unsigned int)*v4 > 2 )
    {
      switch ( *v4 )
      {
        case 256:
        case 512:
          sub_1800FC530(a1 + 6, *v4);
          sub_1800FE568();
          break;
        case 4:
          sub_180478464(a1 + 6);
          break;
        case 8:
          sub_180477D18(a1 + 6, a1 + 266);
          break;
        case 16:
          sub_180477F7C(a1 + 6);
          break;
        case 2048:
          sub_180478238();
          break;
        case 4096:
          sub_180478064();
          break;
      }
    }
    else
    {
      LOBYTE(v7) = *v4 == 1;
      sub_1800FD43C(v7, a1 + 6);
    }
  }
  if ( *v4 == 32 || *v4 == 64 || *v4 == 128 )
  {
    if ( *v4 != 32 )
    {
      if ( *v4 != 128 )
      {
LABEL_30:
        sub_1800FE568();
        goto LABEL_10;
      }
      SHELL32_CloseAutoplayPrompt_0(a1 + 8);
    }
    sub_180477B7C(a1 + 6);
    goto LABEL_30;
  }
LABEL_10:
  VirtualFree(a1, 0LL, 0x8000u);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v8, &stru_18064B6E0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}
