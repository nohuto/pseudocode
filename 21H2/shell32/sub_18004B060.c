/*
 * XREFs of sub_18004B060 @ 0x18004B060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003130 @ 0x180003130 (sub_180003130.c)
 *     sub_18004B184 @ 0x18004B184 (sub_18004B184.c)
 *     sub_18004B2F4 @ 0x18004B2F4 (sub_18004B2F4.c)
 *     sub_18004B3AC @ 0x18004B3AC (sub_18004B3AC.c)
 *     sub_18004B5B8 @ 0x18004B5B8 (sub_18004B5B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18024EDC0 @ 0x18024EDC0 (sub_18024EDC0.c)
 *     sub_18028BAC4 @ 0x18028BAC4 (sub_18028BAC4.c)
 *     SHExecuteErrorMessageBox @ 0x1802CEC40 (SHExecuteErrorMessageBox.c)
 *     sub_18031F0D0 @ 0x18031F0D0 (sub_18031F0D0.c)
 */

__int64 __fastcall sub_18004B060(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h]
  _DWORD v13[28]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v14[264]; // [rsp+B0h] [rbp-50h] BYREF

  v13[0] = 104;
  memset(&v13[1], 0, 0x64uLL);
  v4 = 0;
  v5 = sub_18004B3AC((void *)a2, v13);
  if ( v5 >= 0 )
  {
    *(_QWORD *)(a1 + 176) = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(a1 + 168) = *(_DWORD *)(a2 + 4);
    v6 = sub_18004B2F4(a1 - 8, v13, &v11);
    v7 = a1 - 8;
    if ( v6 < 0 )
    {
      v5 = sub_18031F0D0(v7, v13);
    }
    else
    {
      v5 = sub_18004B184(v7, v13, v11);
      if ( v5 < 0 )
      {
        if ( v5 != -2147023673 && v5 != -2144927744 && (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
        {
          v9 = *(_QWORD *)(a1 + 80);
          if ( v9 )
            sub_18024EDC0(v9, v14, 260LL);
          else
            v14[0] = 0;
          v10 = *(_QWORD *)(a2 + 8);
          if ( *(_BYTE *)(a1 + 200) || !(unsigned __int8)sub_18028BAC4((IUnknown *)((a1 + 16) & -(__int64)(a1 != 8))) )
            v4 = 1;
          SHExecuteErrorMessageBox(v4, v10, (unsigned int)v5, 0LL, v14);
        }
      }
      else if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0
             && !(unsigned int)sub_18004B5B8(a1 - 8, v11, L"ProgrammaticAccessOnly") )
      {
        sub_180003130(a1 - 8, v11);
      }
    }
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
