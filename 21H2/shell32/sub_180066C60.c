/*
 * XREFs of sub_180066C60 @ 0x180066C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 *     sub_1805743CC @ 0x1805743CC (sub_1805743CC.c)
 *     sub_180574790 @ 0x180574790 (sub_180574790.c)
 *     sub_180574B34 @ 0x180574B34 (sub_180574B34.c)
 *     sub_180574CF8 @ 0x180574CF8 (sub_180574CF8.c)
 *     sub_180574FA4 @ 0x180574FA4 (sub_180574FA4.c)
 */

LRESULT __fastcall sub_180066C60(__int64 a1, LPARAM a2)
{
  int v2; // r8d
  __int64 v3; // rdi
  DWORD MessagePos; // eax
  __int64 v9; // rdx
  void *v10; // rcx

  v2 = *(_DWORD *)(a2 + 16);
  v3 = 0LL;
  if ( (unsigned int)(v2 + 950) > 0x32 )
  {
    if ( v2 == -715 )
    {
      if ( (*(_DWORD *)(a1 + 120) & 0x100) == 0 )
      {
        v10 = *(void **)(a2 + 48);
        if ( v10 )
          sub_1805743CC(v10);
      }
      return v3;
    }
    if ( v2 != -728 )
    {
      if ( v2 == -717 || v2 == -716 )
      {
        sub_180574FA4();
      }
      else if ( v2 != -714 )
      {
        switch ( v2 )
        {
          case -712:
            *(_DWORD *)(a2 + 48) = sub_180574790(a1, *(_QWORD *)(a2 + 32), a2 + 40);
            return 1LL;
          case -19:
            api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a2 + 24), 4294967280LL, 1LL, 1LL);
            SendMessageW(*(HWND *)(a2 + 24), 0x403u, 2uLL, 0x7FFFLL);
            break;
          case -5:
            MessagePos = GetMessagePos();
            return sub_180574CF8(a1, v9, MessagePos);
          default:
            return sub_18056BB60();
        }
      }
      return v3;
    }
    return sub_180574B34();
  }
  return SendMessageW(*(HWND *)(a1 + 16), 0x4Eu, 0LL, a2);
}
