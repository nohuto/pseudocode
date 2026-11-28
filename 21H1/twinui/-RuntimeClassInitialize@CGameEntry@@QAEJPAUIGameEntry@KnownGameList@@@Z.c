/*
 * XREFs of ?RuntimeClassInitialize@CGameEntry@@QAEJPAUIGameEntry@KnownGameList@@@Z @ 0x100E7C56
 * Callers:
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PAU23@@Details@WRL@Microsoft@@YGJPAPAUIGameEntry@KnownGameList@@$$QAPAU34@@Z @ 0x100E7B04 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PAU23@@Details@WRL@Microsoft@@YGJPA.c)
 * Callees:
 *     ?GetLength@CGameEntry@@UAGJPAK@Z @ 0x100A50D0 (-GetLength@CGameEntry@@UAGJPAK@Z.c)
 *     ?CompleteInitialization@CGameEntry@@AAEJXZ @ 0x100B6340 (-CompleteInitialization@CGameEntry@@AAEJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetData@CGameEntry@@UAGJPAPBE@Z @ 0x100E7D20 (-GetData@CGameEntry@@UAGJPAPBE@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

void *__thiscall CGameEntry::RuntimeClassInitialize(CGameEntry *this, struct KnownGameList::IGameEntry *a2)
{
  int (__stdcall *v3)(CGameEntry *__hidden, const unsigned __int8 **); // ebx
  void *Data; // eax
  void *v5; // ebx
  int (__stdcall *v6)(CGameEntry *__hidden, unsigned int *); // ebx
  int Length; // eax
  int v8; // esi
  void *v9; // eax
  void *v10; // ecx
  void *v11; // esi
  int v12; // eax
  int v14; // edx
  size_t v15; // [esp-4h] [ebp-18h]
  const char *v16; // [esp+4h] [ebp-10h]
  int v17; // [esp+8h] [ebp-Ch]
  void *Src; // [esp+Ch] [ebp-8h] BYREF
  size_t Size; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v3 = *(int (__stdcall **)(CGameEntry *__hidden, const unsigned __int8 **))(*(_DWORD *)a2 + 36);
  if ( v3 == CGameEntry::GetData )
    Data = (void *)CGameEntry::GetData(a2, (const unsigned __int8 **)&Src);
  else
    Data = (void *)((int (__thiscall *)(int (__stdcall *)(CGameEntry *__hidden, const unsigned __int8 **), struct KnownGameList::IGameEntry *, void **))v3)(
                     v3,
                     a2,
                     &Src);
  v5 = Data;
  if ( (int)Data < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1181,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      Data,
      HIDWORD(v15),
      v16,
      v17);
    return v5;
  }
  else
  {
    v6 = *(int (__stdcall **)(CGameEntry *__hidden, unsigned int *))(*(_DWORD *)a2 + 40);
    if ( v6 == CGameEntry::GetLength )
      Length = CGameEntry::GetLength(a2, (unsigned int *)&Size);
    else
      Length = ((int (__thiscall *)(int (__stdcall *)(CGameEntry *__hidden, unsigned int *), struct KnownGameList::IGameEntry *, size_t *))v6)(
                 v6,
                 a2,
                 &Size);
    v8 = Length;
    if ( Length < 0 )
    {
      v14 = 1183;
    }
    else
    {
      v9 = operator new[](Size, (const struct std::nothrow_t *)std::nothrow);
      v10 = (void *)*((_DWORD *)this + 12);
      v11 = v9;
      if ( v9 != v10 )
      {
        operator delete[](*((void **)this + 12));
        *((_DWORD *)this + 12) = v11;
        v10 = v11;
      }
      if ( v10 )
      {
        LODWORD(v15) = Size;
        memcpy(v10, Src, v15);
        v12 = *((_DWORD *)this + 12);
        *((_DWORD *)this + 3) = v12;
        *((_DWORD *)this + 4) = v12;
        *((_DWORD *)this + 5) = Size;
        v8 = CGameEntry::CompleteInitialization(this);
        if ( v8 >= 0 )
          return 0;
        v14 = 1195;
      }
      else
      {
        v8 = -2147024882;
        v14 = 1186;
      }
    }
    wil::details::in1diag3::Return_Hr(
      v14,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)v8,
      HIDWORD(v15),
      v16,
      v17);
    return (void *)v8;
  }
}
