/*
 * XREFs of sub_1800B13B0 @ 0x1800B13B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B1614 @ 0x1800B1614 (sub_1800B1614.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B13B0(__int64 a1, const PROPERTYKEY *a2, const PROPVARIANT *a3)
{
  void *v6; // rcx
  HRESULT v7; // esi
  int v8; // ebx
  HANDLE v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  ATOM v12; // ax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  WPARAM v16; // rbx
  HWND v17; // rax
  UINT v18; // edx
  __int64 v20; // rax
  WPARAM v21; // rbx
  HWND v22; // rax
  const EVENT_DESCRIPTOR *v23; // rdx
  _BYTE v24[16]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR psz[56]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR String[264]; // [rsp+B0h] [rbp-258h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  v6 = *(void **)(a1 + 48);
  if ( v6 )
  {
    sub_1800C5110(v6);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  v7 = PSStringFromPropertyKey(a2, psz, 0x32u);
  if ( v7 >= 0 )
  {
    v7 = PropVariantToString(a3, String, 0x104u);
    if ( v7 >= 0 )
    {
      v8 = 0;
      v9 = RemovePropW(*(HWND *)(a1 + 24), psz);
      if ( v9 != (HANDLE)4026531840LL && (_WORD)v9 )
      {
        v8 = 1;
        GlobalDeleteAtom((ATOM)v9);
      }
      v7 = 0;
      if ( a3->vt )
      {
        if ( a3->vt == 1 )
        {
          v14 = 4026531840LL;
        }
        else
        {
          v12 = GlobalAddAtomW(String);
          v14 = v12;
          if ( !v12 )
            return (unsigned int)sub_1800B4744(v13);
        }
        if ( SetPropW(*(HWND *)(a1 + 24), psz, (HANDLE)v14) )
        {
          if ( !*(_BYTE *)(a1 + 96) || a2->pid != 5 )
            goto LABEL_37;
          v15 = *(_QWORD *)&a2->fmtid.Data1 - 0x4B399F799F4C2855LL;
          if ( *(_QWORD *)&a2->fmtid.Data1 == 0x4B399F799F4C2855LL )
            v15 = *(_QWORD *)a2->fmtid.Data4 + 0xC2A1ED22B1E2F58LL;
          if ( v15 || a3->vt == 1 )
          {
LABEL_37:
            if ( !(unsigned int)sub_1800B2248(a2, &unk_1806206D8) || a3->vt == 1 )
              goto LABEL_22;
            v16 = *(_QWORD *)(a1 + 24);
            v17 = (HWND)sub_1800B1614(a1);
            v18 = 1121;
          }
          else
          {
            v16 = *(_QWORD *)(a1 + 24);
            v17 = (HWND)sub_1800B1614(a1);
            v18 = 1099;
          }
          PostMessageW(v17, v18, v16, 0LL);
LABEL_22:
          if ( (qword_180705B40 & 1) == 0 )
            return (unsigned int)v7;
          v23 = (const EVENT_DESCRIPTOR *)&unk_18064BF30;
LABEL_40:
          sub_180085790(v10, v23, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v24);
          return (unsigned int)v7;
        }
        if ( v14 != 4026531840LL )
          GlobalDeleteAtom(v14);
        return (unsigned int)sub_1800B4744(v13);
      }
      if ( *(_BYTE *)(a1 + 96) && a2->pid == 5 )
      {
        v20 = *(_QWORD *)&a2->fmtid.Data1 - 0x4B399F799F4C2855LL;
        if ( *(_QWORD *)&a2->fmtid.Data1 == 0x4B399F799F4C2855LL )
          v20 = *(_QWORD *)a2->fmtid.Data4 + 0xC2A1ED22B1E2F58LL;
        if ( !v20 && v8 )
        {
          v21 = *(_QWORD *)(a1 + 24);
          v22 = (HWND)sub_1800B1614(a1);
          PostMessageW(v22, 0x44Bu, v21, 0LL);
        }
      }
      if ( (qword_180705B40 & 1) != 0 )
      {
        v23 = (const EVENT_DESCRIPTOR *)&unk_18064B020;
        goto LABEL_40;
      }
    }
  }
  return (unsigned int)v7;
}
