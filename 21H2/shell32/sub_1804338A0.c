/*
 * XREFs of sub_1804338A0 @ 0x1804338A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180022584 @ 0x180022584 (sub_180022584.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803BC6CC @ 0x1803BC6CC (sub_1803BC6CC.c)
 *     sub_1803BCE74 @ 0x1803BCE74 (sub_1803BCE74.c)
 *     sub_180433EB4 @ 0x180433EB4 (sub_180433EB4.c)
 *     sub_18043476C @ 0x18043476C (sub_18043476C.c)
 *     sub_180434DF8 @ 0x180434DF8 (sub_180434DF8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804338A0(__int64 a1)
{
  __int64 *v2; // rcx
  int v3; // ebx
  int v4; // r12d
  int v5; // esi
  int v6; // r14d
  bool v7; // r15
  int v8; // r13d
  IID *v9; // rdx
  IID v11; // [rsp+48h] [rbp-59h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+58h] [rbp-49h] BYREF
  int v13; // [rsp+60h] [rbp-41h] BYREF
  __int64 v14; // [rsp+68h] [rbp-39h] BYREF
  int v15; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v16[80]; // [rsp+78h] [rbp-29h] BYREF

  v2 = (__int64 *)(a1 + 72);
  v3 = 0;
  v12 = 0LL;
  v4 = -2147467259;
  if ( *v2 )
  {
    v5 = 1;
    v4 = sub_180055CD8(v2, &stru_18061F1E8, (LPVOID *)&v12, 1);
    if ( v4 >= 0 )
    {
      sub_18043476C(*(_QWORD *)(a1 + 88), v12);
      if ( (unsigned int)sub_180433EB4() && (unsigned int)sub_180022584(*(IUnknown **)(*(_QWORD *)(a1 + 88) + 216LL)) )
      {
        v6 = 1;
        v7 = 0;
        if ( (int)sub_1803BCE74((__int64)v12, &v11, &v15) >= 0 )
        {
          v7 = sub_1803BC6CC(v12) == 0;
          goto LABEL_9;
        }
      }
      else
      {
        v7 = 0;
      }
      v6 = 0;
LABEL_9:
      v13 = 39;
      v8 = 0;
      v14 = 0LL;
      if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void *, const IID *, __int64 *))(*v12)[3])(
             v12,
             0LL,
             &unk_180618910,
             &stru_180620E20,
             &v14) >= 0 )
        LOBYTE(v8) = (*(int (__fastcall **)(__int64, __int64, __int64, const wchar_t *, _BYTE *, int *))(*(_QWORD *)v14 + 32LL))(
                       v14,
                       16LL,
                       16LL,
                       L"{e357fccd-a995-4576-b01f-234630154e96}",
                       v16,
                       &v13) >= 0;
      if ( v6 )
      {
        if ( v7 )
        {
          v5 = 2;
          v3 = -2147217659;
LABEL_19:
          sub_180021C14(*(_QWORD *)(a1 + 88), v5, 0LL, v3);
          sub_1800056F0(&v14);
          goto LABEL_20;
        }
        v5 = 4;
        v9 = &v11;
      }
      else
      {
        if ( !v8 )
        {
          v3 = -2147217660;
          goto LABEL_19;
        }
        v5 = 5;
        v9 = (IID *)&unk_18066B770;
      }
      sub_180434DF8(*(_QWORD *)(a1 + 88), v9);
      goto LABEL_19;
    }
  }
LABEL_20:
  sub_1800056F0((__int64 *)&v12);
  return (unsigned int)v4;
}
