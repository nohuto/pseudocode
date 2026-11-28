/*
 * XREFs of ?ThumbnailDataReady@CConflictInterrupt@@UAGJKW4CONFLICT_ITEM_DATA_FLAGS@@PAUHBITMAP__@@@Z @ 0x69BD3730
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WPP_SF_DS@24 @ 0x69A35596 (_WPP_SF_DS@24.c)
 *     _WPP_SF_DSD@28 @ 0x69BD6AE5 (_WPP_SF_DSD@28.c)
 */

int __stdcall CConflictInterrupt::ThumbnailDataReady(int a1, unsigned int a2, int a3, int a4)
{
  const wchar_t *v4; // edi
  const unsigned __int16 *v5; // ecx
  int v6; // esi
  int v7; // ecx
  int v8; // eax

  v4 = L"src";
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      v5 = L"src";
    }
    else
    {
      v5 = L"dest";
      if ( (a3 & 2) == 0 )
        v5 = L"unknown";
    }
    WPP_SF_DS(
      23,
      (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2,
      v5);
  }
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 28);
  if ( v7 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, int, unsigned int, int, int))(*(_DWORD *)v7 + 12))(
           *(_DWORD *)(*(_DWORD *)v7 + 12),
           v7,
           a2,
           a3,
           a4);
    v6 = v8;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      if ( (a3 & 1) == 0 )
      {
        v4 = L"dest";
        if ( (a3 & 2) == 0 )
          v4 = L"unknown";
      }
      WPP_SF_DSD(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a2, v4, v8);
    }
  }
  return v6;
}
