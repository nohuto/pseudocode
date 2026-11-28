/*
 * XREFs of sub_18006E1E0 @ 0x18006E1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18005A758 @ 0x18005A758 (sub_18005A758.c)
 *     sub_18006E3F0 @ 0x18006E3F0 (sub_18006E3F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006E1E0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  __int64 result; // rax
  int *v4; // rax
  int v5; // ebx
  int v6; // edi
  int *v7; // rax
  int v8; // edi
  int v9; // ebx
  const WCHAR **v10; // rax
  const WCHAR **v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *ppunk[2]; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR psz[2]; // [rsp+40h] [rbp-20h] BYREF

  result = (**a1)(a1, &unk_18061D5E8, &v13);
  if ( (int)result >= 0 )
  {
    *(_OWORD *)psz = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v13 + 40LL))(v13, psz) >= 0 )
    {
      v4 = *(int **)(a2 + 232);
      if ( v4 )
        v5 = *v4;
      else
        v5 = 0;
      v6 = 0;
      if ( v5 > 0 )
      {
        while ( 1 )
        {
          v10 = (const WCHAR **)sub_180040E20(*(_QWORD *)(a2 + 232), v6);
          if ( !sub_18005A758(psz, v10) )
            break;
          if ( ++v6 >= v5 )
            goto LABEL_6;
        }
      }
      else
      {
LABEL_6:
        v6 = -1;
      }
      if ( v6 == -1 )
      {
        v7 = *(int **)(a2 + 224);
        if ( v7 )
          v8 = *v7;
        else
          v8 = 0;
        v9 = 0;
        if ( v8 <= 0 )
          goto LABEL_11;
        while ( 1 )
        {
          v11 = (const WCHAR **)sub_180040E20(*(_QWORD *)(a2 + 224), v9);
          if ( !sub_18005A758(psz, v11) )
            break;
          if ( ++v9 >= v8 )
            goto LABEL_11;
        }
        if ( v9 == -1 )
        {
LABEL_11:
          if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v13 + 24LL))(v13, &punk) >= 0 )
          {
            (*(void (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v13 + 32LL))(v13, punk);
            *(_OWORD *)ppunk = 0LL;
            IUnknown_Set(&ppunk[1], punk);
            if ( SHStrDupW(psz[0], (LPWSTR *)ppunk) >= 0
              && (unsigned int)sub_180043CB0(*(_QWORD *)(a2 + 224), 0x7FFFFFFF, ppunk) != -1 )
            {
              *(_OWORD *)ppunk = 0LL;
            }
            sub_18006E3F0(ppunk, 0LL);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
      }
      else
      {
        v12 = (_QWORD *)sub_180040E20(*(_QWORD *)(a2 + 232), v6);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, v12[1]);
        sub_180043CB0(*(_QWORD *)(a2 + 224), 0x7FFFFFFF, v12);
        sub_18004C7D0(*(int **)(a2 + 232), v6);
      }
      sub_18006E3F0(psz, 0LL);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return result;
}
