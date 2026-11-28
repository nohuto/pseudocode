/*
 * XREFs of ?Save@CISFBand@@UAGJPAUIStream@@H@Z @ 0x69CCF200
 * Callers:
 *     ?Save@CQuickLinks@@UAGJPAUIStream@@H@Z @ 0x69CD40A0 (-Save@CQuickLinks@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEFC8 (-OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z.c)
 *     ?SaveIsfToStream@@YGJPAUIShellFolder@@PAUIStream@@@Z @ 0x69CCF3C3 (-SaveIsfToStream@@YGJPAUIShellFolder@@PAUIStream@@@Z.c)
 *     ?SavePidlAsLink@@YGJPAUIUnknown@@PAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CDB944 (-SavePidlAsLink@@YGJPAUIUnknown@@PAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __stdcall CISFBand::Save(CISFBand *this, struct IStream *a2, int a3)
{
  int v3; // eax
  int v4; // ecx
  int v5; // eax
  int v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // eax
  HRESULT result; // eax
  char v10; // cl
  struct _DPA *v11; // edx
  struct IStream *v12; // [esp+0h] [ebp-2Ch]
  const struct _ITEMIDLIST_ABSOLUTE *v13; // [esp+4h] [ebp-28h]
  unsigned int v14[7]; // [esp+Ch] [ebp-20h] BYREF

  memset(v14, 0, sizeof(v14));
  v3 = *((_DWORD *)this + 47);
  if ( v3 )
  {
    v4 = 8;
    v14[1] = 8;
  }
  else
  {
    v4 = v14[1];
  }
  if ( *((_DWORD *)this + 48) && (*((_DWORD *)this + 72) & 0x20000) == 0 )
  {
    v4 = 8 * (v3 != 0) + 1;
    v14[1] = v4;
  }
  v5 = *((_DWORD *)this + 72);
  if ( (v5 & 0x400) != 0 && (*((_DWORD *)this + 58) || *((_DWORD *)this + 57)) )
  {
    v4 |= 0x100u;
    v14[1] = v4;
  }
  if ( (v5 & 1) != 0 )
  {
    v4 |= 2u;
    v14[1] = v4;
  }
  if ( (v5 & 0x100) != 0 )
  {
    v4 |= 0x40u;
    v14[1] = v4;
  }
  v6 = *((_DWORD *)this + 78);
  if ( (v6 & 8) != 0 )
  {
    v4 |= 0x80u;
    v14[1] = v4;
  }
  if ( (v6 & 0x80u) != 0 )
  {
    v4 |= 0x400u;
    v14[1] = v4;
  }
  if ( (v5 & 0x800) != 0 )
  {
    v4 |= 0x800u;
    v14[1] = v4;
  }
  if ( (v6 & 0x200) != 0 )
  {
    v4 |= 0x1000u;
    v14[1] = v4;
  }
  if ( (v6 & 0x20) != 0 )
  {
    v4 |= 0x200u;
    v7 = *((_DWORD *)this + 82);
    v14[1] = v4;
    v14[4] = v7;
  }
  if ( (v6 & 0x40) != 0 )
  {
    v14[5] = *((_DWORD *)this + 83);
    v8 = *((_DWORD *)this + 84);
    v14[1] = v4 | 0x2000;
    v14[6] = v8;
  }
  v14[0] = 1835042;
  v14[2] = *((_DWORD *)this + 85);
  LOWORD(v14[3]) = (*((_DWORD *)this + 72) >> 27) & 3;
  result = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, _DWORD))a2->Write)(
             a2->Write,
             a2,
             v14,
             28,
             0);
  if ( result >= 0 )
  {
    v10 = v14[1];
    if ( (v14[1] & 8) != 0 )
    {
      result = SavePidlAsLink(*((struct IUnknown **)this + 47), v12, v13);
      v10 = v14[1];
    }
    if ( result >= 0 )
    {
      if ( (v10 & 1) != 0 )
        result = SaveIsfToStream((struct IShellFolder *)v12, (struct IStream *)v13);
      if ( result >= 0 && (v14[1] & 0x100) != 0 )
      {
        v11 = (struct _DPA *)*((_DWORD *)this + 58);
        if ( !v11 )
          v11 = (struct _DPA *)*((_DWORD *)this + 57);
        return OrderList_SaveToStream(
                 v11,
                 a2,
                 *((struct IStream **)this + 48),
                 (struct _DPA *)v12,
                 (struct IShellFolder *)v13);
      }
    }
  }
  return result;
}
