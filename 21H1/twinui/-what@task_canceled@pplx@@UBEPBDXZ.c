/*
 * XREFs of ?what@task_canceled@pplx@@UBEPBDXZ @ 0x1013C150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const char *__thiscall pplx::task_canceled::what(pplx::task_canceled *this)
{
  return (const char *)std::string::c_str((char *)this + 12);
}
