/*
 * XREFs of sub_180543440 @ 0x180543440
 * Callers:
 *     sub_18053FA98 @ 0x18053FA98 (sub_18053FA98.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FE80C @ 0x1803FE80C (sub_1803FE80C.c)
 *     sub_1804A85E8 @ 0x1804A85E8 (sub_1804A85E8.c)
 *     sub_180542C90 @ 0x180542C90 (sub_180542C90.c)
 *     sub_180542E68 @ 0x180542E68 (sub_180542E68.c)
 *     sub_18054309C @ 0x18054309C (sub_18054309C.c)
 */

__int64 __fastcall sub_180543440(
        void *a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD *),
        char a3,
        unsigned int a4,
        __int64 *a5)
{
  int v8; // ebx
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rcx
  int v13; // [rsp+28h] [rbp-38h]
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  int v16; // [rsp+50h] [rbp-10h] BYREF
  int v17; // [rsp+54h] [rbp-Ch] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h]

  ppv = a1;
  *a5 = 0LL;
  if ( a1 && ((*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1), ppv)
    || (sub_18001757C((__int64 *)&ppv), v8 = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, &ppv), v8 >= 0) )
  {
    v8 = ((__int64 (__fastcall **)(_QWORD, void *, int *))*a2)[3](a2, &v16, &v17);
    if ( v8 >= 0 )
    {
      v14 = 0LL;
      if ( (a3 & 4) != 0 )
      {
        v9 = sub_18054309C((int)ppv, a2, v17, v16, a4, v13, &v14);
      }
      else if ( (a3 & 1) != 0 )
      {
        v9 = sub_180542C90((int)ppv, a2, v17, v16, a4, v13, &v14);
      }
      else
      {
        if ( (a3 & 8) == 0 )
        {
          sub_1803FE80C(&v14, (__int64)a2);
LABEL_13:
          if ( v8 >= 0 )
          {
            if ( (a3 & 2) == 0 )
            {
              v11 = 0LL;
              *a5 = v14;
LABEL_17:
              if ( v11 )
              {
                v14 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              }
              goto LABEL_19;
            }
            LODWORD(v18) = a4;
            HIDWORD(v18) = a4;
            v8 = sub_1804A85E8((__int64)ppv, v14, v10, v18, 1, a5);
          }
          v11 = v14;
          goto LABEL_17;
        }
        v9 = sub_180542E68((__int64)ppv, (__int64)a2, v17, v16, a4, v13, &v14);
      }
      v8 = v9;
      goto LABEL_13;
    }
  }
LABEL_19:
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v8;
}
