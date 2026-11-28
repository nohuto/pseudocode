/*
 * XREFs of ?CreateAndShow@CFilterControl@@UAGJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PAUHWND__@@UtagPOINT@@HHPAUIFilterControlCallback@@PAUIFilterCondition@@@Z @ 0x69A52B50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHExtCoCreateFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69A53627 (-SHExtCoCreateFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?_GetColumnName@CFilterControl@@AAEJU_tagpropertykey@@PAGH@Z @ 0x69A53F5F (-_GetColumnName@CFilterControl@@AAEJU_tagpropertykey@@PAGH@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AAEJXZ @ 0x69A5439A (-_InitPropertyControl@CFilterControl@@AAEJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AAEJH@Z @ 0x69A545BC (-_InsertFilters@CFilterControl@@AAEJH@Z.c)
 */

int __stdcall CFilterControl::CreateAndShow(
        CFilterControl *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        IUnknown *punk,
        IUnknown *a16)
{
  IUnknown *v16; // edx
  int v17; // ecx
  int v18; // ecx
  int inited; // edi
  int v20; // eax
  int v21; // edi
  int v22; // ecx
  int v23; // ecx
  IUnknown *v24; // ebx
  struct _tagpropertykey v26; // [esp+4h] [ebp-4C4h] BYREF
  int v27; // [esp+18h] [ebp-4B0h]
  size_t v28; // [esp+1Ch] [ebp-4ACh]
  void **v29; // [esp+24h] [ebp-4A4h]
  IUnknown *StackCookie; // [esp+2Ch] [ebp-49Ch]
  int StackCookie_4; // [esp+30h] [ebp-498h]
  int v32; // [esp+34h] [ebp-494h]
  int v33; // [esp+38h] [ebp-490h] BYREF
  int v34; // [esp+3Ch] [ebp-48Ch]
  int v35; // [esp+40h] [ebp-488h]
  int v36; // [esp+44h] [ebp-484h]
  HLOCAL hMem; // [esp+48h] [ebp-480h]
  HLOCAL v38; // [esp+4Ch] [ebp-47Ch]
  HLOCAL v39; // [esp+50h] [ebp-478h]
  HLOCAL v40; // [esp+54h] [ebp-474h]
  int v41; // [esp+58h] [ebp-470h]
  int v42; // [esp+5Ch] [ebp-46Ch]
  _DWORD v43[15]; // [esp+60h] [ebp-468h] BYREF
  unsigned int v44; // [esp+9Ch] [ebp-42Ch] BYREF
  _BYTE v45[16]; // [esp+A0h] [ebp-428h] BYREF
  unsigned __int16 v46[260]; // [esp+B0h] [ebp-418h] BYREF
  WCHAR Buffer[262]; // [esp+2B8h] [ebp-210h] BYREF

  v16 = punk;
  StackCookie_4 = a10;
  StackCookie = a16;
  *((_DWORD *)a1 + 5) = a9;
  *((_DWORD *)a1 + 6) = a8;
  *((_DWORD *)a1 + 32) = a11;
  *((_DWORD *)a1 + 33) = a12;
  *((_DWORD *)a1 + 7) = a2;
  qmemcpy((char *)a1 + 72, &a3, 0x14u);
  IUnknown_Set((IUnknown **)a1 + 9, v16);
  if ( StackCookie
    && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))StackCookie->__vftable[3].QueryInterface)(
         StackCookie->__vftable[3].QueryInterface,
         StackCookie,
         &v44) >= 0
    && (v44 & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)a1 + 17, StackCookie);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v17,
      (const EVENT_DESCRIPTOR *)FilterControl_Show_Start,
      v17,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v45);
  StackCookie = (IUnknown *)((char *)a1 + 40);
  inited = SHExtCoCreateFromRegKey(
             (const unsigned __int16 *)&_GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
             (const unsigned __int16 *)a1 + 20,
             (const struct _GUID *)HIDWORD(v28),
             v29);
  if ( inited >= 0 )
  {
    v32 = a9 & 1;
    if ( (a9 & 1) != 0 )
      inited = CFilterControl::_InitPropertyControl(a1);
    if ( inited >= 0 )
    {
      qmemcpy(&v26, (char *)a1 + 72, sizeof(v26));
      inited = CFilterControl::_GetColumnName(a1, v26, v46, v18);
      if ( inited >= 0 )
      {
        v34 = 0;
        v33 = a8 & 1;
        if ( IsEqualGUID((const struct _GUID *)HIDWORD(v28), (const struct _GUID *)v29) )
          v34 = ((a8 & 8) == 0) + 1;
        v36 = 0;
        v35 = ((a8 & 8) == 0) + 1;
        v41 = *((_DWORD *)a1 + 16);
        v20 = 32777;
        v42 = 32777;
        if ( (a8 & 2) != 0 )
        {
          v20 = 33929;
          v42 = 33929;
        }
        if ( (a9 & 2) != 0 )
        {
          v20 |= 0x4000u;
          v42 = v20;
        }
        if ( (a8 & 0x10) != 0 )
        {
          v20 |= 0x2000u;
          v42 = v20;
        }
        if ( (a8 & 0x20) != 0 )
          v42 = v20 | 0x100;
        hMem = (HLOCAL)ShellConstructMessageStringW((int)g_hinst, 34145, v46);
        v38 = (HLOCAL)ShellConstructMessageStringW((int)g_hinst, 34146, v46);
        v39 = (HLOCAL)ShellConstructMessageStringW((int)g_hinst, 34147, v46);
        v40 = (HLOCAL)ShellConstructMessageStringW((int)g_hinst, 34148, v46);
        if ( !a14 )
          a14 = 350;
        v21 = a13;
        if ( a13 <= 200 )
          v21 = 200;
        inited = (*(int (__thiscall **)(_DWORD, _DWORD, int, int *, int, int, int, int, unsigned __int16 *, unsigned int))(**((_DWORD **)a1 + 10) + 12))(
                   *(_DWORD *)(**((_DWORD **)a1 + 10) + 12),
                   *((_DWORD *)a1 + 10),
                   StackCookie_4,
                   &v33,
                   a11,
                   a12,
                   a14,
                   v21,
                   v46,
                   a1 != 0 ? (unsigned int)a1 + 4 : 0);
        if ( inited < 0 )
          goto LABEL_44;
        if ( v32 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v22,
              (const EVENT_DESCRIPTOR *)FilterControl_PopulateFilters_Start,
              v22,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v45);
          if ( !*((_DWORD *)a1 + 28) )
          {
            LoadStringW(g_hinst, 0x8552u, Buffer, 260);
            LODWORD(v28) = 60;
            memset(v43, 0, v28);
            v24 = StackCookie;
            v43[5] = Buffer;
            v43[0] = 1;
            inited = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, int, _DWORD *))StackCookie->QueryInterface + 4))(
                       *((_DWORD *)StackCookie->QueryInterface + 4),
                       StackCookie->__vftable,
                       1,
                       1,
                       v43);
            goto LABEL_34;
          }
          CFilterControl::_InsertFilters(a1, 0);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v23,
              (const EVENT_DESCRIPTOR *)FilterControl_PopulateFilters_Stop,
              v23,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v45);
        }
        v24 = StackCookie;
LABEL_34:
        if ( inited < 0 )
          goto LABEL_44;
        inited = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int))v24->QueryInterface + 16))(
                   *((_DWORD *)v24->QueryInterface + 16),
                   v24->__vftable,
                   100);
        if ( (a8 & 4) != 0 )
          goto LABEL_44;
        if ( v35 )
        {
          LODWORD(v28) = -1;
          v27 = 1;
        }
        else if ( v34 )
        {
          LODWORD(v28) = -1;
          v27 = 0;
        }
        else
        {
          if ( !v36 )
          {
LABEL_44:
            LocalFree(hMem);
            LocalFree(v38);
            LocalFree(v39);
            LocalFree(v40);
            goto LABEL_45;
          }
          LODWORD(v28) = -1;
          v27 = 2;
        }
        (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *, int, _DWORD))v24->QueryInterface + 15))(
          *((_DWORD *)v24->QueryInterface + 15),
          v24->__vftable,
          v27,
          v28);
        goto LABEL_44;
      }
    }
  }
LABEL_45:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v18,
      (const EVENT_DESCRIPTOR *)FilterControl_Show_Stop,
      v18,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v45);
  return inited;
}
