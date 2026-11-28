/*
 * XREFs of sub_1803739B0 @ 0x1803739B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_180105504 @ 0x180105504 (sub_180105504.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028A298 @ 0x18028A298 (sub_18028A298.c)
 *     sub_180298CDC @ 0x180298CDC (sub_180298CDC.c)
 *     sub_180298F8C @ 0x180298F8C (sub_180298F8C.c)
 *     sub_180373224 @ 0x180373224 (sub_180373224.c)
 *     sub_180374700 @ 0x180374700 (sub_180374700.c)
 *     sub_1803758F8 @ 0x1803758F8 (sub_1803758F8.c)
 *     sub_180375C04 @ 0x180375C04 (sub_180375C04.c)
 *     sub_1803760EC @ 0x1803760EC (sub_1803760EC.c)
 *     sub_180376464 @ 0x180376464 (sub_180376464.c)
 */

__int64 __fastcall sub_1803739B0(unsigned __int16 *a1, WCHAR *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r14
  __int64 v7; // rcx
  int v8; // eax
  _WORD *v9; // rcx
  unsigned int v10; // eax
  const WCHAR *v11; // r8
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // eax
  UINT DriveTypeW; // eax
  unsigned int v23; // [rsp+58h] [rbp+28h] BYREF

  v3 = 58;
  v4 = a3;
  v23 = 58;
  *a2 = 0;
  if ( !sub_1800ABDEC((__int64)a1) )
  {
    if ( (unsigned int)sub_180374700(v7) )
    {
      v19 = *(_QWORD *)(v18 + 576);
      if ( *(_DWORD *)(v19 + 36) == 4 )
      {
        v20 = ((__int64 (*)(void))sub_180376464)();
      }
      else
      {
        if ( *(_DWORD *)(v19 + 36) != 8 )
        {
LABEL_46:
          sub_18028A298(v3, a2, v4, &v23);
          return v23;
        }
        v20 = ((__int64 (*)(void))sub_180375C04)();
      }
      v3 = v20;
      goto LABEL_41;
    }
    if ( !(unsigned int)sub_180298F8C((unsigned __int16 *)v18, a2, v4, 1) )
    {
      DriveTypeW = GetDriveTypeW(a1 + 26);
      v10 = sub_180298CDC(a1 + 26, DriveTypeW);
      goto LABEL_44;
    }
LABEL_12:
    v10 = PathParseIconLocationW(a2);
LABEL_44:
    v23 = v10;
    v3 = v10;
    goto LABEL_45;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v7 + 576) + 36LL) != 4 )
  {
LABEL_9:
    v9 = *(_WORD **)(*((_QWORD *)a1 + 72) + 144LL);
    if ( !v9 || !*v9 || (int)sub_180373224((__int64)a1, a2) < 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 368LL))(a1) )
      {
        if ( (*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 488LL))(a1)
          || (v11 = *(const WCHAR **)(*((_QWORD *)a1 + 72) + 168LL)) == 0LL )
        {
          v11 = *(const WCHAR **)(*((_QWORD *)a1 + 72) + 160LL);
        }
        sub_180105504(a2, v4, v11, 0LL, 0LL, 0x900u);
      }
      if ( !*a2 && !(unsigned int)sub_180298F8C(a1, a2, v4, 1) )
      {
        v12 = *(_DWORD *)(*((_QWORD *)a1 + 72) + 36LL);
        if ( v12 == 16 )
        {
          v10 = sub_1803758F8(a1);
          goto LABEL_44;
        }
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 2;
            if ( !v15 )
            {
              v10 = sub_180376464(a1);
              goto LABEL_44;
            }
            v16 = v15 - 4;
            if ( !v16 )
            {
              v10 = sub_180375C04(a1);
              goto LABEL_44;
            }
            v17 = v16 - 8;
            if ( v17 )
            {
              if ( v17 == 16 )
                v3 = 140;
              else
                v3 = 58;
            }
            else
            {
              v3 = 11;
            }
          }
          else
          {
            v3 = 5;
          }
        }
        else
        {
          v3 = 6;
        }
LABEL_41:
        v23 = v3;
        goto LABEL_45;
      }
    }
    goto LABEL_12;
  }
  v8 = ((__int64 (*)(void))sub_180376464)();
  if ( v8 == 7 )
  {
    if ( !(unsigned int)sub_1803760EC(a1, a2, (unsigned int)v4) )
      goto LABEL_7;
    v8 = PathParseIconLocationW(a2);
  }
  v23 = v8;
  v3 = v8;
LABEL_7:
  if ( *a2 )
    return v3;
  if ( v3 == 58 )
    goto LABEL_9;
LABEL_45:
  if ( !*a2 )
    goto LABEL_46;
  return v3;
}
