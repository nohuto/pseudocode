/*
 * XREFs of ?InsertEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@H0PAPAU3@@Z @ 0x69B85C70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z @ 0x698E171C (-Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z.c)
 *     ?Size@CTravelEntry@@QAEKXZ @ 0x6990080A (-Size@CTravelEntry@@QAEKXZ.c)
 *     ??0CTravelEntry@@QAE@H@Z @ 0x69900851 (--0CTravelEntry@@QAE@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?SetNext@CTravelEntry@@QAEXPAV1@@Z @ 0x69B8634B (-SetNext@CTravelEntry@@QAEXPAV1@@Z.c)
 *     ?_FindEntryByPunk@CTravelLog@@IAEJPAUIUnknown@@PAUITravelLogEntry@@PAPAVCTravelEntry@@@Z @ 0x69B868E9 (-_FindEntryByPunk@CTravelLog@@IAEJPAUIUnknown@@PAUITravelLogEntry@@PAPAVCTravelEntry@@@Z.c)
 */

HRESULT __stdcall CTravelLog::InsertEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        struct ITravelLogEntry *a3,
        int a4,
        struct IUnknown *a5,
        struct ITravelLogEntry **a6)
{
  struct CTravelEntry *v6; // esi
  HANDLE ProcessHeap; // eax
  CTravelEntry *v8; // eax
  CTravelEntry *v9; // eax
  CTravelEntry *v10; // edi
  HRESULT result; // eax
  CTravelEntry *v12; // ecx
  volatile signed __int32 *v13; // eax
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-34h]
  _BYTE v16[12]; // [esp+Ch] [ebp-24h] BYREF
  void **ppv; // [esp+18h] [ebp-18h]
  void *v18; // [esp+1Ch] [ebp-14h]
  struct CTravelEntry *v19; // [esp+20h] [ebp-10h] BYREF
  struct IUnknown *v20; // [esp+24h] [ebp-Ch]
  void *v21; // [esp+28h] [ebp-8h] BYREF

  v20 = a5;
  v18 = a2;
  ppv = (void **)a6;
  if ( a6 )
    *a6 = 0;
  CTravelLog::_FindEntryByPunk((CTravelLog *)((char *)this - 4), a2, a3, &v19);
  v6 = v19;
  if ( !v19 )
    v6 = (struct CTravelEntry *)*((_DWORD *)this + 5);
  LODWORD(v15) = 80;
  ProcessHeap = GetProcessHeap();
  v8 = (CTravelEntry *)HeapAlloc(ProcessHeap, 8u, v15);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = CTravelEntry::CTravelEntry(v8, 0);
  v10 = v9;
  if ( !v9 )
    return -2147024882;
  if ( a4 )
  {
    v12 = (CTravelEntry *)*((_DWORD *)v6 + 17);
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v6 + 4);
      v12 = (CTravelEntry *)*((_DWORD *)v6 + 17);
    }
    *((_DWORD *)v9 + 17) = v12;
    if ( v12 )
      CTravelEntry::SetNext(v12, v9);
    *((_DWORD *)v6 + 17) = v10;
    CTravelEntry::SetNext(v10, v6);
    if ( v6 == *((struct CTravelEntry **)this + 7) )
      *((_DWORD *)this + 7) = v10;
  }
  else
  {
    v13 = (volatile signed __int32 *)*((_DWORD *)v6 + 18);
    if ( v13 )
      _InterlockedIncrement(v13 + 4);
    CTravelEntry::SetNext(v10, (struct CTravelEntry *)v13);
    CTravelEntry::SetNext(v6, v10);
  }
  v20 = (struct IUnknown *)CTravelEntry::Update(v10, (struct IPersistHistory *)v20, 0, 0);
  *((_DWORD *)this + 4) += CTravelEntry::Size(v10);
  if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v18)(
         **(_DWORD **)v18,
         v18,
         &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &v21) < 0 )
  {
    result = (HRESULT)v20;
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 44))(*(_DWORD *)(*(_DWORD *)v21 + 44), v21);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
    result = 0;
  }
  if ( result >= 0 )
  {
    if ( ppv )
      return QISearch(v10, &stru_698032E0, &_GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8, ppv);
  }
  return result;
}
