/*
 * XREFs of sub_18033FC30 @ 0x18033FC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001B4DC @ 0x18001B4DC (sub_18001B4DC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033FC30(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  HRESULT GUID; // edx
  LPVOID v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  __int128 v8; // xmm6

  GUID = *(_BYTE *)(a1 + 40) == 0 ? 0x80004005 : 0;
  if ( a3 && !*(_BYTE *)(a1 + 40) )
  {
    GUID = PSPropertyBag_ReadGUID(a3, L"MenuId", (GUID *)(a1 + 8));
    if ( GUID >= 0 )
    {
      v5 = sub_180114470(0x78uLL);
      if ( v5 )
        v6 = sub_18001B4DC((__int64)v5);
      else
        v6 = 0LL;
      v7 = *(_QWORD *)(a1 + 48);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      *(_QWORD *)(a1 + 48) = v6;
      if ( v6 )
      {
        v8 = *(_OWORD *)(a1 + 8);
        GUID = *((_DWORD *)v6 + 28) == 0 ? 0x80004005 : 0;
        if ( !*((_DWORD *)v6 + 28) )
        {
          CoTaskMemFree((LPVOID)v6[13]);
          v6[13] = 0LL;
          GUID = 0;
          *((_DWORD *)v6 + 28) = 1;
          *(_OWORD *)(v6 + 11) = v8;
        }
      }
      else
      {
        GUID = -2147024882;
      }
    }
    *(_BYTE *)(a1 + 40) = GUID >= 0;
  }
  return (unsigned int)GUID;
}
