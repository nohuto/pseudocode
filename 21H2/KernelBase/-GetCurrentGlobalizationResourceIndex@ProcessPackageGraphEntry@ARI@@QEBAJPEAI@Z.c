/*
 * XREFs of ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z @ 0x1800805A8
 * Callers:
 *     GetCurrentPackageGlobalizationContext @ 0x180080500 (GetCurrentPackageGlobalizationContext.c)
 * Callees:
 *     ?GetCurrentApplication@ProcessPackageGraphEntry@ARI@@QEBAPEBU_APPLICATION@DependencyMiniRepository@2@XZ @ 0x180097D10 (-GetCurrentApplication@ProcessPackageGraphEntry@ARI@@QEBAPEBU_APPLICATION@DependencyMiniReposito.c)
 */

int __fastcall ARI::ProcessPackageGraphEntry::GetCurrentGlobalizationResourceIndex(
        ARI::ProcessPackageGraphEntry *this,
        unsigned int *a2)
{
  ReservedForLocalUse *v2; // rdi
  __int64 v4; // rbx
  const struct ARI::DependencyMiniRepository::_APPLICATION *CurrentApplication; // rax
  int result; // eax

  v2 = ARI::Globals::ppgStatic;
  if ( *((_DWORD *)ARI::Globals::ppgStatic + 28) == -1 )
    return 1168;
  v4 = 0LL;
  if ( !*((_DWORD *)ARI::Globals::ppgStatic + 38) )
    return 1168;
  while ( 1 )
  {
    CurrentApplication = ARI::ProcessPackageGraphEntry::GetCurrentApplication(v2);
    result = _wcsicmp(
               (const wchar_t *)(*(_QWORD *)(*((_QWORD *)v2 + 20) + 8 * v4) + 20LL),
               (const wchar_t *)((char *)CurrentApplication + *((unsigned __int16 *)CurrentApplication + 5) + 36));
    if ( !result )
      break;
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= *((_DWORD *)v2 + 38) )
      return 1168;
  }
  *a2 = v4;
  return result;
}
