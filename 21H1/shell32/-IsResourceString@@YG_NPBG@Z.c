/*
 * XREFs of ?IsResourceString@@YG_NPBG@Z @ 0x69C77F8B
 * Callers:
 *     ?ConstructPathToTemplateFile@@YGJPAUNewMenuEntry@@PAGI@Z @ 0x69C76972 (-ConstructPathToTemplateFile@@YGJPAUNewMenuEntry@@PAGI@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsResourceString(const WCHAR *this)
{
  return CompareStringOrdinal(L"ms-resource:///", 12, this, 12, 1) == 2;
}
