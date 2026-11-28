/*
 * XREFs of ?AddEntries@SC_DISK_LAYOUT@@QEAAPEAV1@K@Z @ 0x1C0006E24
 * Callers:
 *     ?AddPartitionGpt@SC_DISK@@AEAAJ_K0U_GUID@@PEAGPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006B7C (-AddPartitionGpt@SC_DISK@@AEAAJ_K0U_GUID@@PEAGPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006C50 (-InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C000978C (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     memmove @ 0x1C000BC00 (memmove.c)
 *     memset @ 0x1C000BEC0 (memset.c)
 */

struct SC_DISK_LAYOUT *__fastcall SC_DISK_LAYOUT::AddEntries(SC_DISK_LAYOUT *this)
{
  unsigned int v2; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx

  v2 = 144 * *((_DWORD *)this + 1) + 192;
  v3 = SC_ENV::Allocate(v2);
  v4 = v3;
  if ( v3 )
  {
    memmove(v3, this, v2 - 144);
    memset(&v4[36 * *((unsigned int *)this + 1) + 12], 0, 0x90uLL);
    ++v4[1];
  }
  return (struct SC_DISK_LAYOUT *)v4;
}
