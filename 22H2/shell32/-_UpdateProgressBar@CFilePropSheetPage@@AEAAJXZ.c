/*
 * XREFs of ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x1804A1250
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18039868C (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     HIDA_GetCount @ 0x18053081C (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateProgressBar(CFilePropSheetPage *this)
{
  __int64 v1; // rdi
  __int64 result; // rax
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rsi
  __int64 v8; // r8
  unsigned int Count; // eax

  v1 = *((_QWORD *)this + 6);
  result = 2147942487LL;
  if ( v1 )
  {
    v4 = *((_DWORD *)this + 330);
    v5 = (unsigned int)(*((_DWORD *)this + 355) + 1);
    *((_DWORD *)this + 355) = v5;
    if ( *((_DWORD *)this + 337) == v4 && *((_DWORD *)this + 338) == *((_DWORD *)this + 331) )
    {
      v6 = *((_QWORD *)this + 161);
      v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v1 + 64LL);
      if ( *((_DWORD *)this + 324) )
      {
        v8 = (unsigned int)(*(_DWORD *)(v6 + 32) + *(_DWORD *)(v6 + 36));
      }
      else
      {
        Count = HIDA_GetCount(*(HGLOBAL *)(v6 + 640));
        v5 = *((unsigned int *)this + 355);
        v8 = Count;
      }
      return v7(v1, v5, v8);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 72LL))(
               v1,
               *((_QWORD *)this + 7),
               *(_QWORD *)(*((_QWORD *)this + 161) + 664LL));
    }
  }
  return result;
}
