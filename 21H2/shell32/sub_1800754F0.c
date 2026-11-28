/*
 * XREFs of sub_1800754F0 @ 0x1800754F0
 * Callers:
 *     sub_18009B024 @ 0x18009B024 (sub_18009B024.c)
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800754F0(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v3)(__int64 *, _QWORD, const IID *, __int64 *); // rax
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int); // rsi
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // edi
  __int64 v17; // rbx
  __int64 v19; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v21[6]; // [rsp+50h] [rbp-58h] BYREF

  *a2 = 0LL;
  v3 = (__int64 (__fastcall *)(__int64 *, _QWORD, const IID *, __int64 *))qword_180700CC0;
  if ( qword_180700CC0 == -1 )
  {
    sub_180076DF8(&qword_180700CC0, "ImageList_CoCreateInstance");
    v3 = (__int64 (__fastcall *)(__int64 *, _QWORD, const IID *, __int64 *))qword_180700CC0;
  }
  if ( v3 )
    v5 = v3(&qword_18061DF58, 0LL, &stru_18061DF68, &v19);
  else
    v5 = -2147467259;
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)v19 + 328LL);
    v7 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
    v10 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v9, v8) + 52);
    v13 = Global_WindowsStorage_Untyped_rgshil(v12, v11);
    v5 = v6(v19, *(unsigned int *)(v13 + 48), v10, v7, 0, 32);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v19)(v19, &unk_18061DF48, &v20);
      if ( v5 >= 0 )
      {
        v16 = 0;
        v17 = 0LL;
        do
        {
          ++v16;
          v15 = *(_QWORD *)(v17 * 8 + Global_WindowsStorage_Untyped_rgshil(v15, v14));
          v21[v17++] = v15;
        }
        while ( v16 < 6 );
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v20 + 24LL))(v20, 6LL, v21);
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v20)(v20, a1, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v5;
}
