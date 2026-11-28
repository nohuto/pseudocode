/*
 * XREFs of ?Load@CISFBand@@UAGJPAUIStream@@@Z @ 0x69CCE780
 * Callers:
 *     ?Load@CQuickLinks@@UAGJPAUIStream@@@Z @ 0x69CD3D20 (-Load@CQuickLinks@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderList_LoadFromStream@@YGJPAUIStream@@PAPAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEF40 (-OrderList_LoadFromStream@@YGJPAUIStream@@PAPAU_DPA@@PAUIShellFolder@@@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IAEXXZ @ 0x69CCFCF2 (-_FixupAppDataDirectory@CISFBand@@IAEXXZ.c)
 *     ?LoadPidlAsLink@@YGJPAUIUnknown@@PAUIStream@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CDB700 (-LoadPidlAsLink@@YGJPAUIUnknown@@PAUIStream@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __stdcall CISFBand::Load(struct IUnknown *this, struct IStream *a2)
{
  HRESULT PidlAsLink; // esi
  char v3; // dl
  __int16 v4; // ax
  __int16 v5; // cx
  int v6; // ecx
  unsigned int v8; // eax
  IUnknown_vtbl *v9; // ecx
  struct IStream *v10; // [esp+0h] [ebp-40h]
  struct _ITEMIDLIST_ABSOLUTE **v11; // [esp+4h] [ebp-3Ch]
  __int16 v12; // [esp+10h] [ebp-30h]
  unsigned __int16 v13; // [esp+18h] [ebp-28h]
  _BYTE v14[4]; // [esp+1Ch] [ebp-24h] BYREF
  unsigned int v15[7]; // [esp+20h] [ebp-20h] BYREF

  memset(v15, 0, sizeof(v15));
  PidlAsLink = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, _BYTE *))a2->Read)(
                 a2->Read,
                 a2,
                 v15,
                 4,
                 v14);
  this[79].__vftable = (IUnknown_vtbl *)1;
  if ( PidlAsLink >= 0 )
  {
    if ( HIWORD(v15[0]) )
    {
      v6 = HIWORD(v15[0]);
      if ( HIWORD(v15[0]) <= 0x1Cu )
      {
        if ( HIWORD(v15[0]) < 4u )
          v6 = 4;
      }
      else
      {
        v6 = 28;
      }
      PidlAsLink = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, _BYTE *))a2->Read)(
                     a2->Read,
                     a2,
                     &v15[1],
                     v6 - 4,
                     v14);
      v13 = v15[3];
      v3 = v15[1];
      v12 = v15[1];
      v4 = HIWORD(v15[0]);
    }
    else
    {
      v15[2] = -1;
      v15[1] = LOWORD(v15[0]);
      v3 = v15[0];
      v12 = v15[0];
      v4 = 28;
      v15[0] = 1835042;
      v5 = (v3 & 4) != 0 ? 2 : 1;
      v13 = v5;
      LOWORD(v15[3]) = v5;
    }
    if ( PidlAsLink >= 0 )
    {
      if ( v4 == 8 )
      {
        v15[2] = -1;
        v4 = 12;
        HIWORD(v15[0]) = 12;
      }
      if ( v4 == 12 )
      {
        if ( (v3 & 4) != 0 )
        {
          v13 = 2;
          LOWORD(v15[3]) = 2;
        }
        else
        {
          v13 = 1;
          LOWORD(v15[3]) = 1;
        }
        v4 = 28;
        HIWORD(v15[0]) = 28;
      }
      if ( v4 == 20 )
      {
        v4 = 28;
        HIWORD(v15[0]) = 28;
      }
      if ( v4 == 16 )
      {
        v4 = 28;
        HIWORD(v15[0]) = 28;
      }
      if ( (unsigned __int16)v4 < 0x1Cu )
        return -2147467259;
      if ( (v3 & 2) != 0 )
        this[72].__vftable = (IUnknown_vtbl *)((int)this[72].__vftable | 1);
      if ( (v3 & 0x40) != 0 )
        this[72].__vftable = (IUnknown_vtbl *)((int)this[72].__vftable | 0x100);
      if ( v3 < 0 )
        this[78].__vftable = (IUnknown_vtbl *)((int)this[78].__vftable | 8);
      if ( (v12 & 0x400) != 0 )
        this[78].__vftable = (IUnknown_vtbl *)((int)this[78].__vftable | 0x80);
      if ( (v12 & 0x800) != 0 )
        this[72].__vftable = (IUnknown_vtbl *)((int)this[72].__vftable | 0x800);
      if ( (v12 & 0x1000) != 0 )
        this[78].__vftable = (IUnknown_vtbl *)((int)this[78].__vftable | 0x200);
      if ( (v12 & 0x200) != 0 )
      {
        v8 = v15[4];
        this[78].__vftable = (IUnknown_vtbl *)((int)this[78].__vftable | 0x20);
        this[82].__vftable = (IUnknown_vtbl *)v8;
      }
      v9 = this[78].__vftable;
      if ( (v12 & 0x2000) != 0 )
      {
        v9 = (IUnknown_vtbl *)((unsigned int)v9 | 0x40);
        this[83].__vftable = (IUnknown_vtbl *)v15[5];
        this[84].__vftable = (IUnknown_vtbl *)v15[6];
      }
      this[85].__vftable = (IUnknown_vtbl *)v15[2];
      this[72].__vftable = (IUnknown_vtbl *)((int)this[72].__vftable ^ ((int)this[72].__vftable ^ (v13 << 27)) & 0x18000000);
      this[78].__vftable = (IUnknown_vtbl *)((unsigned int)v9 | 2);
      if ( (v3 & 8) != 0 )
      {
        PidlAsLink = LoadPidlAsLink(this + 47, v10, v11);
        CISFBand::_FixupAppDataDirectory((CISFBand *)&this[-4]);
        v3 = v15[1];
      }
      if ( PidlAsLink >= 0 )
      {
        if ( (v3 & 1) != 0 )
          PidlAsLink = OleLoadFromStream(a2, &_GUID_000214e6_0000_0000_c000_000000000046, (LPVOID *)&this[48].__vftable);
        if ( PidlAsLink >= 0 )
        {
          PidlAsLink = ((int (__thiscall *)(struct IUnknown *))this[10].__vftable[15].Release)(&this[10]);
          if ( PidlAsLink >= 0 && (v15[1] & 0x100) != 0 )
          {
            PidlAsLink = OrderList_LoadFromStream(
                           (struct IStream *)this[48].__vftable,
                           (struct _DPA **)v10,
                           (struct IShellFolder *)v11);
            if ( PidlAsLink >= 0 )
              this[72].__vftable = (IUnknown_vtbl *)((int)this[72].__vftable | 0x400);
          }
        }
      }
      this[78].__vftable = (IUnknown_vtbl *)((int)this[78].__vftable | 0x2000);
    }
  }
  return PidlAsLink;
}
