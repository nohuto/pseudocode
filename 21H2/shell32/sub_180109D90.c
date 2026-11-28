/*
 * XREFs of sub_180109D90 @ 0x180109D90
 * Callers:
 *     sub_180109CD0 @ 0x180109CD0 (sub_180109CD0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180533634 @ 0x180533634 (sub_180533634.c)
 */

__int64 __fastcall sub_180109D90(__int64 a1, const WCHAR *a2, __int64 a3, char a4)
{
  int v8; // ebx
  const WCHAR *v9; // r8
  bool v10; // zf
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15[4]; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0;
  if ( (a4 & 0xB) == 0 )
    goto LABEL_11;
  v9 = *(const WCHAR **)(a1 + 16);
  v10 = v9 ? CompareStringOrdinal(a2, -1, v9, -1, 0) == 2 : *a2 == 0;
  if ( v10 && (a4 & 8) == 0 )
  {
    v8 = -2147467259;
  }
  else
  {
    if ( (a4 & 1) != 0 )
    {
      v14 = 0LL;
      if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)(a1 + 8) + 24LL))(
             a1 + 8,
             &stru_18061FC48,
             &stru_180621070,
             &v14) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
      if ( (qword_180705B40 & 1) != 0 )
        sub_180533634(v12, &unk_18064BA80, a2);
      sub_1800056F0(&v14);
    }
    v15[0] = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, void *, __int64 *))(*(_QWORD *)(a1 + 8) + 24LL))(
           a1 + 8,
           &CLSID_IFolderView,
           &unk_1806238C8,
           v15);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int64))(*(_QWORD *)v15[0] + 32LL))(v15[0], a2, a3);
    sub_18006AA60(v15);
  }
  if ( v8 >= 0 )
  {
LABEL_11:
    if ( (a4 & 4) != 0 )
    {
      v13 = *(const WCHAR **)(a1 + 16);
      if ( v13 && CompareStringOrdinal(a2, -1, v13, -1, 0) == 2 )
        *(_DWORD *)(a1 + 36) = 1;
    }
    else
    {
      if ( (a4 & 8) != 0 )
      {
        *(_DWORD *)(a1 + 36) = 1;
        sub_180048740((volatile __int64 *)(a1 + 24), 0LL);
      }
      return (unsigned int)sub_180048740((volatile __int64 *)(a1 + 16), a2) == 0 ? 0x8007000E : 0;
    }
  }
  return (unsigned int)v8;
}
